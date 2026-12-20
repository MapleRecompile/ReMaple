"""Ordered checkpoints emitted by the local-world candidate adapter."""
FIELD=['login','field']
HARBOR=FIELD+['ArrowRight','ArrowLeft']
INVENTORY=FIELD+['inventory','closed']
PORTALS=INVENTORY+['west','east']
ROUTES={'startup':FIELD,'login':FIELD,'harbor-movement':HARBOR,'inventory':INVENTORY,
        'map-change':PORTALS,'fourth-job':HARBOR+['maple-warrior'],'audio':PORTALS}
