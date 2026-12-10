#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0017E040
// Address: 0x17e040 - 0x17e250
void sub_0017E040_0x17e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E040_0x17e040");
#endif

    switch (ctx->pc) {
        case 0x17e050u: goto label_17e050;
        case 0x17e05cu: goto label_17e05c;
        case 0x17e078u: goto label_17e078;
        case 0x17e088u: goto label_17e088;
        case 0x17e094u: goto label_17e094;
        case 0x17e0a0u: goto label_17e0a0;
        case 0x17e0acu: goto label_17e0ac;
        case 0x17e0c4u: goto label_17e0c4;
        case 0x17e0d0u: goto label_17e0d0;
        case 0x17e0dcu: goto label_17e0dc;
        case 0x17e0e4u: goto label_17e0e4;
        case 0x17e0ecu: goto label_17e0ec;
        case 0x17e0f4u: goto label_17e0f4;
        case 0x17e104u: goto label_17e104;
        case 0x17e114u: goto label_17e114;
        case 0x17e124u: goto label_17e124;
        case 0x17e130u: goto label_17e130;
        case 0x17e13cu: goto label_17e13c;
        case 0x17e148u: goto label_17e148;
        case 0x17e160u: goto label_17e160;
        case 0x17e178u: goto label_17e178;
        case 0x17e190u: goto label_17e190;
        case 0x17e1a0u: goto label_17e1a0;
        case 0x17e1acu: goto label_17e1ac;
        case 0x17e1b4u: goto label_17e1b4;
        case 0x17e1ccu: goto label_17e1cc;
        case 0x17e1e4u: goto label_17e1e4;
        case 0x17e1f0u: goto label_17e1f0;
        case 0x17e1f8u: goto label_17e1f8;
        case 0x17e200u: goto label_17e200;
        case 0x17e208u: goto label_17e208;
        case 0x17e210u: goto label_17e210;
        case 0x17e218u: goto label_17e218;
        case 0x17e220u: goto label_17e220;
        case 0x17e228u: goto label_17e228;
        case 0x17e230u: goto label_17e230;
        case 0x17e23cu: goto label_17e23c;
        default: break;
    }

    ctx->pc = 0x17e040u;

    // 0x17e040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17e044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17e044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17e048: 0xc05f554  jal         func_17D550
    ctx->pc = 0x17E048u;
    SET_GPR_U32(ctx, 31, 0x17E050u);
    ctx->pc = 0x17E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E048u;
    // 0x17e04c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D550u, 0x17E048u, 0x17E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E050u;
label_17e050:
    // 0x17e050: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e054: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E054u;
    SET_GPR_U32(ctx, 31, 0x17E05Cu);
    ctx->pc = 0x17E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E054u;
    // 0x17e058: 0x8c44f9e4  lw          $a0, -0x61C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965732)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E054u, 0x17E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E05Cu;
label_17e05c:
    // 0x17e05c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e060: 0x8c42f9f4  lw          $v0, -0x60C($v0)
    ctx->pc = 0x17e060u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF9F4u));
    // 0x17e064: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x17e064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x17e068: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x17e068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17e06c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x17e06cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e070: 0xc060df0  jal         func_1837C0
    ctx->pc = 0x17E070u;
    SET_GPR_U32(ctx, 31, 0x17E078u);
    ctx->pc = 0x17E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E070u;
    // 0x17e074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1837C0u, 0x17E070u, 0x17E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E078u;
label_17e078:
    // 0x17e078: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17e078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17e07c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x17e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17e080: 0xc060df0  jal         func_1837C0
    ctx->pc = 0x17E080u;
    SET_GPR_U32(ctx, 31, 0x17E088u);
    ctx->pc = 0x17E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E080u;
    // 0x17e084: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1837C0u, 0x17E080u, 0x17E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E088u;
label_17e088:
    // 0x17e088: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17e088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17e08c: 0xc060904  jal         func_182410
    ctx->pc = 0x17E08Cu;
    SET_GPR_U32(ctx, 31, 0x17E094u);
    ctx->pc = 0x17E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E08Cu;
    // 0x17e090: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182410u, 0x17E08Cu, 0x17E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E094u;
label_17e094:
    // 0x17e094: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17e094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17e098: 0xc0611f0  jal         func_1847C0
    ctx->pc = 0x17E098u;
    SET_GPR_U32(ctx, 31, 0x17E0A0u);
    ctx->pc = 0x17E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E098u;
    // 0x17e09c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1847C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1847C0u, 0x17E098u, 0x17E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0A0u;
label_17e0a0:
    // 0x17e0a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17e0a4: 0xc060f60  jal         func_183D80
    ctx->pc = 0x17E0A4u;
    SET_GPR_U32(ctx, 31, 0x17E0ACu);
    ctx->pc = 0x17E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0A4u;
    // 0x17e0a8: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D80u, 0x17E0A4u, 0x17E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0ACu;
label_17e0ac:
    // 0x17e0ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e0b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e0b4: 0x8c44f9f0  lw          $a0, -0x610($v0)
    ctx->pc = 0x17e0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9F0u));
    // 0x17e0b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17e0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e0bc: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E0BCu;
    SET_GPR_U32(ctx, 31, 0x17E0C4u);
    ctx->pc = 0x17E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0BCu;
    // 0x17e0c0: 0x2407001b  addiu       $a3, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E0BCu, 0x17E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0C4u;
label_17e0c4:
    // 0x17e0c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e0c8: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E0C8u;
    SET_GPR_U32(ctx, 31, 0x17E0D0u);
    ctx->pc = 0x17E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0C8u;
    // 0x17e0cc: 0x8c44f9ec  lw          $a0, -0x614($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E0C8u, 0x17E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0D0u;
label_17e0d0:
    // 0x17e0d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e0d4: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E0D4u;
    SET_GPR_U32(ctx, 31, 0x17E0DCu);
    ctx->pc = 0x17E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0D4u;
    // 0x17e0d8: 0x8c44f9e8  lw          $a0, -0x618($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E0D4u, 0x17E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0DCu;
label_17e0dc:
    // 0x17e0dc: 0xc066608  jal         func_199820
    ctx->pc = 0x17E0DCu;
    SET_GPR_U32(ctx, 31, 0x17E0E4u);
    ctx->pc = 0x199820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199820u, 0x17E0DCu, 0x17E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0E4u;
label_17e0e4:
    // 0x17e0e4: 0xc0665dc  jal         func_199770
    ctx->pc = 0x17E0E4u;
    SET_GPR_U32(ctx, 31, 0x17E0ECu);
    ctx->pc = 0x199770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199770u, 0x17E0E4u, 0x17E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0ECu;
label_17e0ec:
    // 0x17e0ec: 0xc0609b8  jal         func_1826E0
    ctx->pc = 0x17E0ECu;
    SET_GPR_U32(ctx, 31, 0x17E0F4u);
    ctx->pc = 0x1826E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826E0u, 0x17E0ECu, 0x17E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0F4u;
label_17e0f4:
    // 0x17e0f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e0f8: 0x8c44fa10  lw          $a0, -0x5F0($v0)
    ctx->pc = 0x17e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x17e0fc: 0xc050924  jal         func_142490
    ctx->pc = 0x17E0FCu;
    SET_GPR_U32(ctx, 31, 0x17E104u);
    ctx->pc = 0x17E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0FCu;
    // 0x17e100: 0x240527d8  addiu       $a1, $zero, 0x27D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E0FCu, 0x17E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E104u;
label_17e104:
    // 0x17e104: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e108: 0x8c44fa14  lw          $a0, -0x5EC($v0)
    ctx->pc = 0x17e108u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x17e10c: 0xc050924  jal         func_142490
    ctx->pc = 0x17E10Cu;
    SET_GPR_U32(ctx, 31, 0x17E114u);
    ctx->pc = 0x17E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E10Cu;
    // 0x17e110: 0x240527da  addiu       $a1, $zero, 0x27DA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E10Cu, 0x17E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E114u;
label_17e114:
    // 0x17e114: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e118: 0x8c44fa18  lw          $a0, -0x5E8($v0)
    ctx->pc = 0x17e118u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x17e11c: 0xc050924  jal         func_142490
    ctx->pc = 0x17E11Cu;
    SET_GPR_U32(ctx, 31, 0x17E124u);
    ctx->pc = 0x17E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E11Cu;
    // 0x17e120: 0x240527d9  addiu       $a1, $zero, 0x27D9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142490u, 0x17E11Cu, 0x17E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E124u;
label_17e124:
    // 0x17e124: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e128: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E128u;
    SET_GPR_U32(ctx, 31, 0x17E130u);
    ctx->pc = 0x17E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E128u;
    // 0x17e12c: 0x8c44fa10  lw          $a0, -0x5F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E128u, 0x17E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E130u;
label_17e130:
    // 0x17e130: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e134: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E134u;
    SET_GPR_U32(ctx, 31, 0x17E13Cu);
    ctx->pc = 0x17E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E134u;
    // 0x17e138: 0x8c44fa14  lw          $a0, -0x5EC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E134u, 0x17E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E13Cu;
label_17e13c:
    // 0x17e13c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e140: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E140u;
    SET_GPR_U32(ctx, 31, 0x17E148u);
    ctx->pc = 0x17E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E140u;
    // 0x17e144: 0x8c44fa18  lw          $a0, -0x5E8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E140u, 0x17E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E148u;
label_17e148:
    // 0x17e148: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e14c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17e14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e150: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e150u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e154: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x17e154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e158: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E158u;
    SET_GPR_U32(ctx, 31, 0x17E160u);
    ctx->pc = 0x17E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E158u;
    // 0x17e15c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E158u, 0x17E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E160u;
label_17e160:
    // 0x17e160: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e164: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17e164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e168: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e16c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x17e16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17e170: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E170u;
    SET_GPR_U32(ctx, 31, 0x17E178u);
    ctx->pc = 0x17E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E170u;
    // 0x17e174: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E170u, 0x17E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E178u;
label_17e178:
    // 0x17e178: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e17c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e180: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e180u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e184: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x17e184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x17e188: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E188u;
    SET_GPR_U32(ctx, 31, 0x17E190u);
    ctx->pc = 0x17E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E188u;
    // 0x17e18c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E188u, 0x17E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E190u;
label_17e190:
    // 0x17e190: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e194: 0x8c45fa04  lw          $a1, -0x5FC($v0)
    ctx->pc = 0x17e194u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA04u));
    // 0x17e198: 0xc060df0  jal         func_1837C0
    ctx->pc = 0x17E198u;
    SET_GPR_U32(ctx, 31, 0x17E1A0u);
    ctx->pc = 0x17E19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E198u;
    // 0x17e19c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1837C0u, 0x17E198u, 0x17E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1A0u;
label_17e1a0:
    // 0x17e1a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e1a4: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E1A4u;
    SET_GPR_U32(ctx, 31, 0x17E1ACu);
    ctx->pc = 0x17E1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E1A4u;
    // 0x17e1a8: 0x8c44fa08  lw          $a0, -0x5F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E1A4u, 0x17E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1ACu;
label_17e1ac:
    // 0x17e1ac: 0xc06127c  jal         func_1849F0
    ctx->pc = 0x17E1ACu;
    SET_GPR_U32(ctx, 31, 0x17E1B4u);
    ctx->pc = 0x1849F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1849F0u, 0x17E1ACu, 0x17E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1B4u;
label_17e1b4:
    // 0x17e1b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e1b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e1bc: 0x8c44fa1c  lw          $a0, -0x5E4($v0)
    ctx->pc = 0x17e1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA1Cu));
    // 0x17e1c0: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x17e1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17e1c4: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E1C4u;
    SET_GPR_U32(ctx, 31, 0x17E1CCu);
    ctx->pc = 0x17E1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E1C4u;
    // 0x17e1c8: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E1C4u, 0x17E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1CCu;
label_17e1cc:
    // 0x17e1cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e1d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e1d4: 0x8c44fa20  lw          $a0, -0x5E0($v0)
    ctx->pc = 0x17e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA20u));
    // 0x17e1d8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x17e1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17e1dc: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E1DCu;
    SET_GPR_U32(ctx, 31, 0x17E1E4u);
    ctx->pc = 0x17E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E1DCu;
    // 0x17e1e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E1DCu, 0x17E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1E4u;
label_17e1e4:
    // 0x17e1e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e1e8: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E1E8u;
    SET_GPR_U32(ctx, 31, 0x17E1F0u);
    ctx->pc = 0x17E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E1E8u;
    // 0x17e1ec: 0x8c44fa24  lw          $a0, -0x5DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E1E8u, 0x17E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1F0u;
label_17e1f0:
    // 0x17e1f0: 0xc066508  jal         func_199420
    ctx->pc = 0x17E1F0u;
    SET_GPR_U32(ctx, 31, 0x17E1F8u);
    ctx->pc = 0x199420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199420u, 0x17E1F0u, 0x17E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1F8u;
label_17e1f8:
    // 0x17e1f8: 0xc06154c  jal         func_185530
    ctx->pc = 0x17E1F8u;
    SET_GPR_U32(ctx, 31, 0x17E200u);
    ctx->pc = 0x185530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185530u, 0x17E1F8u, 0x17E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E200u;
label_17e200:
    // 0x17e200: 0xc066838  jal         func_19A0E0
    ctx->pc = 0x17E200u;
    SET_GPR_U32(ctx, 31, 0x17E208u);
    ctx->pc = 0x19A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A0E0u, 0x17E200u, 0x17E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E208u;
label_17e208:
    // 0x17e208: 0xc06124c  jal         func_184930
    ctx->pc = 0x17E208u;
    SET_GPR_U32(ctx, 31, 0x17E210u);
    ctx->pc = 0x184930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184930u, 0x17E208u, 0x17E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E210u;
label_17e210:
    // 0x17e210: 0xc061350  jal         func_184D40
    ctx->pc = 0x17E210u;
    SET_GPR_U32(ctx, 31, 0x17E218u);
    ctx->pc = 0x184D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184D40u, 0x17E210u, 0x17E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E218u;
label_17e218:
    // 0x17e218: 0xc061378  jal         func_184DE0
    ctx->pc = 0x17E218u;
    SET_GPR_U32(ctx, 31, 0x17E220u);
    ctx->pc = 0x184DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184DE0u, 0x17E218u, 0x17E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E220u;
label_17e220:
    // 0x17e220: 0xc0622c4  jal         func_188B10
    ctx->pc = 0x17E220u;
    SET_GPR_U32(ctx, 31, 0x17E228u);
    ctx->pc = 0x188B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B10u, 0x17E220u, 0x17E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E228u;
label_17e228:
    // 0x17e228: 0xc0653bc  jal         func_194EF0
    ctx->pc = 0x17E228u;
    SET_GPR_U32(ctx, 31, 0x17E230u);
    ctx->pc = 0x194EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194EF0u, 0x17E228u, 0x17E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E230u;
label_17e230:
    // 0x17e230: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x17e230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x17e234: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x17E234u;
    SET_GPR_U32(ctx, 31, 0x17E23Cu);
    ctx->pc = 0x17E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E234u;
    // 0x17e238: 0x3444ffff  ori         $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x17E234u, 0x17E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E23Cu;
label_17e23c:
    // 0x17e23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17e23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e240: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e244: 0x3e00008  jr          $ra
    ctx->pc = 0x17E244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E244u;
        // 0x17e248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E24Cu;
    // 0x17e24c: 0x0  nop
    ctx->pc = 0x17e24cu;
    // NOP
    ctx->pc = 0x17e250u;
}
