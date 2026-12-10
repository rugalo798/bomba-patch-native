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

// Function: sub_0019E2C0
// Address: 0x19e2c0 - 0x19e440
void sub_0019E2C0_0x19e2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E2C0_0x19e2c0");
#endif

    switch (ctx->pc) {
        case 0x19e2e8u: goto label_19e2e8;
        case 0x19e304u: goto label_19e304;
        case 0x19e314u: goto label_19e314;
        case 0x19e31cu: goto label_19e31c;
        case 0x19e33cu: goto label_19e33c;
        case 0x19e34cu: goto label_19e34c;
        case 0x19e354u: goto label_19e354;
        case 0x19e36cu: goto label_19e36c;
        case 0x19e37cu: goto label_19e37c;
        case 0x19e384u: goto label_19e384;
        case 0x19e3b0u: goto label_19e3b0;
        case 0x19e3c0u: goto label_19e3c0;
        case 0x19e3c8u: goto label_19e3c8;
        case 0x19e3ecu: goto label_19e3ec;
        case 0x19e400u: goto label_19e400;
        case 0x19e408u: goto label_19e408;
        case 0x19e41cu: goto label_19e41c;
        default: break;
    }

    ctx->pc = 0x19e2c0u;

    // 0x19e2c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19e2c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e2c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19e2cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e2d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e2d8: 0x8c42fdfc  lw          $v0, -0x204($v0)
    ctx->pc = 0x19e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFDFCu));
    // 0x19e2dc: 0x24510020  addiu       $s1, $v0, 0x20
    ctx->pc = 0x19e2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19e2e0: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E2E0u;
    SET_GPR_U32(ctx, 31, 0x19E2E8u);
    ctx->pc = 0x19E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2E0u;
    // 0x19e2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E2E0u, 0x19E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2E8u;
label_19e2e8:
    // 0x19e2e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x19e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x19e2ec: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x19e2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19e2f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e2f4: 0x8c710008  lw          $s1, 0x8($v1)
    ctx->pc = 0x19e2f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19e2f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x19e2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x19e2fc: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E2FCu;
    SET_GPR_U32(ctx, 31, 0x19E304u);
    ctx->pc = 0x19E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2FCu;
    // 0x19e300: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E2FCu, 0x19E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E304u;
label_19e304:
    // 0x19e304: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e30c: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E30Cu;
    SET_GPR_U32(ctx, 31, 0x19E314u);
    ctx->pc = 0x19E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E30Cu;
    // 0x19e310: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E30Cu, 0x19E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E314u;
label_19e314:
    // 0x19e314: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E314u;
    SET_GPR_U32(ctx, 31, 0x19E31Cu);
    ctx->pc = 0x19E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E314u;
    // 0x19e318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E314u, 0x19E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E31Cu;
label_19e31c:
    // 0x19e31c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e320: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e324: 0x8444fa30  lh          $a0, -0x5D0($v0)
    ctx->pc = 0x19e324u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x19e328: 0xac72f9f0  sw          $s2, -0x610($v1)
    ctx->pc = 0x19e328u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FF9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F0u, _value); } while (0);
    // 0x19e32c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e330: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x19e330u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19e334: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E334u;
    SET_GPR_U32(ctx, 31, 0x19E33Cu);
    ctx->pc = 0x19E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E334u;
    // 0x19e338: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E334u, 0x19E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E33Cu;
label_19e33c:
    // 0x19e33c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e33cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e344: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E344u;
    SET_GPR_U32(ctx, 31, 0x19E34Cu);
    ctx->pc = 0x19E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E344u;
    // 0x19e348: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E344u, 0x19E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E34Cu;
label_19e34c:
    // 0x19e34c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E34Cu;
    SET_GPR_U32(ctx, 31, 0x19E354u);
    ctx->pc = 0x19E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E34Cu;
    // 0x19e350: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E34Cu, 0x19E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E354u;
label_19e354:
    // 0x19e354: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e358: 0xac52f9ec  sw          $s2, -0x614($v0)
    ctx->pc = 0x19e358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9ECu, _value); } while (0);
    // 0x19e35c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e360: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x19e360u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e364: 0xc053d14  jal         func_14F450
    ctx->pc = 0x19E364u;
    SET_GPR_U32(ctx, 31, 0x19E36Cu);
    ctx->pc = 0x19E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E364u;
    // 0x19e368: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x19E364u, 0x19E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E36Cu;
label_19e36c:
    // 0x19e36c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e36cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e374: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E374u;
    SET_GPR_U32(ctx, 31, 0x19E37Cu);
    ctx->pc = 0x19E378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E374u;
    // 0x19e378: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E374u, 0x19E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E37Cu;
label_19e37c:
    // 0x19e37c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E37Cu;
    SET_GPR_U32(ctx, 31, 0x19E384u);
    ctx->pc = 0x19E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E37Cu;
    // 0x19e380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E37Cu, 0x19E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E384u;
label_19e384:
    // 0x19e384: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e388: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e38c: 0xac52f9e8  sw          $s2, -0x618($v0)
    ctx->pc = 0x19e38cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
    // 0x19e390: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e394: 0xa443fdf6  sh          $v1, -0x20A($v0)
    ctx->pc = 0x19e394u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDF6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF6u, _value); } while (0);
    // 0x19e398: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e39c: 0x8444fa30  lh          $a0, -0x5D0($v0)
    ctx->pc = 0x19e39cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x19e3a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e3a4: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x19e3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19e3a8: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E3A8u;
    SET_GPR_U32(ctx, 31, 0x19E3B0u);
    ctx->pc = 0x19E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3A8u;
    // 0x19e3ac: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E3A8u, 0x19E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3B0u;
label_19e3b0:
    // 0x19e3b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e3b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19e3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3b8: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E3B8u;
    SET_GPR_U32(ctx, 31, 0x19E3C0u);
    ctx->pc = 0x19E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3B8u;
    // 0x19e3bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E3B8u, 0x19E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3C0u;
label_19e3c0:
    // 0x19e3c0: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E3C0u;
    SET_GPR_U32(ctx, 31, 0x19E3C8u);
    ctx->pc = 0x19E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3C0u;
    // 0x19e3c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E3C0u, 0x19E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3C8u;
label_19e3c8:
    // 0x19e3c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e3cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e3d0: 0xac72f9f4  sw          $s2, -0x60C($v1)
    ctx->pc = 0x19e3d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FF9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F4u, _value); } while (0);
    // 0x19e3d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x19e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e3d8: 0x8444fa30  lh          $a0, -0x5D0($v0)
    ctx->pc = 0x19e3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x19e3dc: 0x8c710010  lw          $s1, 0x10($v1)
    ctx->pc = 0x19e3dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19e3e0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x19e3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x19e3e4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E3E4u;
    SET_GPR_U32(ctx, 31, 0x19E3ECu);
    ctx->pc = 0x19E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3E4u;
    // 0x19e3e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E3E4u, 0x19E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3ECu;
label_19e3ec:
    // 0x19e3ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3f0: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x19e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x19e3f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19e3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3f8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19E3F8u;
    SET_GPR_U32(ctx, 31, 0x19E400u);
    ctx->pc = 0x19E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3F8u;
    // 0x19e3fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19E3F8u, 0x19E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E400u;
label_19e400:
    // 0x19e400: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E400u;
    SET_GPR_U32(ctx, 31, 0x19E408u);
    ctx->pc = 0x19E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E400u;
    // 0x19e404: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E400u, 0x19E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E408u;
label_19e408:
    // 0x19e408: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e40c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e410: 0x8c44fdfc  lw          $a0, -0x204($v0)
    ctx->pc = 0x19e410u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFDFCu));
    // 0x19e414: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E414u;
    SET_GPR_U32(ctx, 31, 0x19E41Cu);
    ctx->pc = 0x19E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E414u;
    // 0x19e418: 0xac72f9f8  sw          $s2, -0x608($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965752), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E414u, 0x19E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E41Cu;
label_19e41c:
    // 0x19e41c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e420: 0xac60fdfc  sw          $zero, -0x204($v1)
    ctx->pc = 0x19e420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDFCu, _value); } while (0);
    // 0x19e424: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e428: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e42c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e430: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e434: 0x3e00008  jr          $ra
    ctx->pc = 0x19E434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E434u;
        // 0x19e438: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E43Cu;
    // 0x19e43c: 0x0  nop
    ctx->pc = 0x19e43cu;
    // NOP
    ctx->pc = 0x19e440u;
}
