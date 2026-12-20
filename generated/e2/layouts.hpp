#pragma once
#include <cstdint>
namespace e2::layout {
namespace ByteArrayHeader {
inline constexpr uint32_t minimum_extent = 4;
inline constexpr uint32_t capacity_offset = 0, capacity_width = 4;
}
namespace HintList {
inline constexpr uint32_t minimum_extent = 20;
inline constexpr uint32_t count_offset = 8, count_width = 4;
inline constexpr uint32_t first_payload_offset = 12, first_payload_width = 4;
inline constexpr uint32_t last_payload_offset = 16, last_payload_width = 4;
}
namespace HintNode {
inline constexpr uint32_t minimum_extent = 16;
inline constexpr uint32_t next_header_offset = 4, next_header_width = 4;
inline constexpr uint32_t previous_header_offset = 8, previous_header_width = 4;
}
namespace InputPacket {
inline constexpr uint32_t minimum_extent = 24;
inline constexpr uint32_t data_offset = 8, data_width = 4;
inline constexpr uint32_t length_offset = 12, length_width = 2;
inline constexpr uint32_t cursor_offset = 20, cursor_width = 4;
}
namespace MapNode {
inline constexpr uint32_t minimum_extent = 12;
inline constexpr uint32_t next_offset = 4, next_width = 4;
inline constexpr uint32_t key_offset = 8, key_width = 4;
}
namespace MoveOwner {
inline constexpr uint32_t minimum_extent = 8380;
inline constexpr uint32_t pending_offset = 8356, pending_width = 4;
inline constexpr uint32_t last_tick_offset = 8360, last_tick_width = 4;
inline constexpr uint32_t status_offset = 8376, status_width = 4;
}
namespace MoveStatus {
inline constexpr uint32_t minimum_extent = 105;
inline constexpr uint32_t word_offset = 101, word_width = 4;
}
namespace OutputPacket {
inline constexpr uint32_t minimum_extent = 16;
inline constexpr uint32_t initial_word_offset = 0, initial_word_width = 4;
inline constexpr uint32_t data_offset = 4, data_width = 4;
inline constexpr uint32_t cursor_offset = 8, cursor_width = 4;
inline constexpr uint32_t trailing_word_offset = 12, trailing_word_width = 4;
}
namespace PacketBuffer {
inline constexpr uint32_t minimum_extent = 4;
inline constexpr uint32_t data_offset = 0, data_width = 4;
}
namespace PlayerNode {
inline constexpr uint32_t minimum_extent = 20;
inline constexpr uint32_t references_offset = 4, references_width = 4;
inline constexpr uint32_t player_offset = 16, player_width = 4;
}
namespace PlayerReference {
inline constexpr uint32_t minimum_extent = 8;
inline constexpr uint32_t node_offset = 4, node_width = 4;
}
namespace Portal {
inline constexpr uint32_t minimum_extent = 8;
inline constexpr uint32_t name_offset = 4, name_width = 4;
}
namespace PortalSlot {
inline constexpr uint32_t minimum_extent = 8;
inline constexpr uint32_t portal_offset = 4, portal_width = 4;
}
namespace RidingActor {
inline constexpr uint32_t minimum_extent = 3264;
inline constexpr uint32_t state_offset = 3260, state_width = 4;
}
namespace RidingState {
inline constexpr uint32_t minimum_extent = 32;
inline constexpr uint32_t table_offset = 0, table_width = 4;
inline constexpr uint32_t item_id_offset = 12, item_id_width = 4;
inline constexpr uint32_t lock_owner_offset = 24, lock_owner_width = 4;
inline constexpr uint32_t lock_depth_offset = 28, lock_depth_width = 4;
}
namespace Saddle {
inline constexpr uint32_t minimum_extent = 584;
inline constexpr uint32_t mask_low_offset = 576, mask_low_width = 4;
inline constexpr uint32_t mask_high_offset = 580, mask_high_width = 4;
}
namespace SkillHeader {
inline constexpr uint32_t minimum_extent = 16;
inline constexpr uint32_t references_offset = 4, references_width = 4;
}
namespace SkillReference {
inline constexpr uint32_t minimum_extent = 8;
inline constexpr uint32_t payload_offset = 4, payload_width = 4;
}
namespace StringHeader {
inline constexpr uint32_t minimum_extent = 12;
inline constexpr uint32_t references_offset = 0, references_width = 4;
inline constexpr uint32_t capacity_units_offset = 4, capacity_units_width = 4;
inline constexpr uint32_t length_bytes_offset = 8, length_bytes_width = 4;
}
}
