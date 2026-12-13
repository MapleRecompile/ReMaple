#import <AppKit/AppKit.h>
#include <SDL3/SDL.h>

#include <cstdlib>

void s4_queue_test_input(SDL_Window *window);

namespace {
bool replaying_modal;

NSButton *modal_button(NSView *view, NSString *title)
{
    if ([view isKindOfClass:[NSButton class]]) {
        NSButton *button = (NSButton *)view;
        if ([button.title isEqualToString:title] && button.enabled) return button;
    }
    for (NSView *child in view.subviews)
        if (NSButton *found = modal_button(child, title)) return found;
    return nil;
}
}

bool s4_test_click_modal(bool accept_error)
{
    if (!replaying_modal) return false;
    NSWindow *modal = NSApp.modalWindow;
    NSWindow *alert = modal.attachedSheet ?: modal;
    if (NSButton *button = modal_button(alert.contentView, accept_error ? @"OK" : @"No")) {
        [button performClick:nil];
        return true;
    }
    return false;
}

bool s4_show_replayable_message_box(const SDL_MessageBoxData *dialog, int *selection)
{
    if (!std::getenv("V083_INPUT_FIFO")) return SDL_ShowMessageBox(dialog, selection);

    // Process the test FIFO on the same run loop as SDL's native NSAlert.
    NSTimer *timer = [NSTimer timerWithTimeInterval:0.05 repeats:YES block:^(NSTimer *) {
        if (NSApp.modalWindow) s4_queue_test_input(dialog->window);
    }];
    [[NSRunLoop mainRunLoop] addTimer:timer forMode:NSModalPanelRunLoopMode];
    replaying_modal = true;
    const bool shown = SDL_ShowMessageBox(dialog, selection);
    replaying_modal = false;
    [timer invalidate];
    return shown;
}
