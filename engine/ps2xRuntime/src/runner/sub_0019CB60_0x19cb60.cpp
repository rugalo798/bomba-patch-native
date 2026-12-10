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

// Function: sub_0019CB60
// Address: 0x19cb60 - 0x19cd90
void sub_0019CB60_0x19cb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CB60_0x19cb60");
#endif

    switch (ctx->pc) {
        case 0x19cb88u: goto label_19cb88;
        case 0x19cb98u: goto label_19cb98;
        case 0x19cba0u: goto label_19cba0;
        case 0x19cbb4u: goto label_19cbb4;
        case 0x19cbc0u: goto label_19cbc0;
        case 0x19cbd8u: goto label_19cbd8;
        case 0x19cbe8u: goto label_19cbe8;
        case 0x19cbf0u: goto label_19cbf0;
        case 0x19cc04u: goto label_19cc04;
        case 0x19cc24u: goto label_19cc24;
        case 0x19cc34u: goto label_19cc34;
        case 0x19cc3cu: goto label_19cc3c;
        case 0x19cc50u: goto label_19cc50;
        case 0x19cc70u: goto label_19cc70;
        case 0x19cc80u: goto label_19cc80;
        case 0x19cc88u: goto label_19cc88;
        case 0x19cc9cu: goto label_19cc9c;
        case 0x19cca8u: goto label_19cca8;
        case 0x19ccb0u: goto label_19ccb0;
        case 0x19ccc8u: goto label_19ccc8;
        case 0x19ccd8u: goto label_19ccd8;
        case 0x19ccecu: goto label_19ccec;
        case 0x19cd0cu: goto label_19cd0c;
        case 0x19cd1cu: goto label_19cd1c;
        case 0x19cd30u: goto label_19cd30;
        case 0x19cd50u: goto label_19cd50;
        case 0x19cd60u: goto label_19cd60;
        case 0x19cd74u: goto label_19cd74;
        default: break;
    }

    ctx->pc = 0x19cb60u;

    // 0x19cb60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19cb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19cb64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cb68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19cb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19cb6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19cb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19cb70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19cb74: 0x8c50fdf8  lw          $s0, -0x208($v0)
    ctx->pc = 0x19cb74u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFDF8u));
    // 0x19cb78: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cb7c: 0x8444fa30  lh          $a0, -0x5D0($v0)
    ctx->pc = 0x19cb7cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x19cb80: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CB80u;
    SET_GPR_U32(ctx, 31, 0x19CB88u);
    ctx->pc = 0x19CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB80u;
    // 0x19cb84: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CB80u, 0x19CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB88u;
label_19cb88:
    // 0x19cb88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb90: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CB90u;
    SET_GPR_U32(ctx, 31, 0x19CB98u);
    ctx->pc = 0x19CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB90u;
    // 0x19cb94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CB90u, 0x19CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB98u;
label_19cb98:
    // 0x19cb98: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19CB98u;
    SET_GPR_U32(ctx, 31, 0x19CBA0u);
    ctx->pc = 0x19CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB98u;
    // 0x19cb9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19CB98u, 0x19CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBA0u;
label_19cba0:
    // 0x19cba0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cba4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cba8: 0x8c44fdf8  lw          $a0, -0x208($v0)
    ctx->pc = 0x19cba8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFDF8u));
    // 0x19cbac: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CBACu;
    SET_GPR_U32(ctx, 31, 0x19CBB4u);
    ctx->pc = 0x19CBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBACu;
    // 0x19cbb0: 0xac71f9e4  sw          $s1, -0x61C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965732), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CBACu, 0x19CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBB4u;
label_19cbb4:
    // 0x19cbb4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cbb8: 0xc0678b0  jal         func_19E2C0
    ctx->pc = 0x19CBB8u;
    SET_GPR_U32(ctx, 31, 0x19CBC0u);
    ctx->pc = 0x19CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBB8u;
    // 0x19cbbc: 0xac40fdf8  sw          $zero, -0x208($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966776), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E2C0u, 0x19CBB8u, 0x19CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBC0u;
label_19cbc0:
    // 0x19cbc0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cbc4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cbc8: 0x8c70fe08  lw          $s0, -0x1F8($v1)
    ctx->pc = 0x19cbc8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE08u));
    // 0x19cbcc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19cbccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19cbd0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CBD0u;
    SET_GPR_U32(ctx, 31, 0x19CBD8u);
    ctx->pc = 0x19CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBD0u;
    // 0x19cbd4: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CBD0u, 0x19CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBD8u;
label_19cbd8:
    // 0x19cbd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbe0: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CBE0u;
    SET_GPR_U32(ctx, 31, 0x19CBE8u);
    ctx->pc = 0x19CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBE0u;
    // 0x19cbe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CBE0u, 0x19CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBE8u;
label_19cbe8:
    // 0x19cbe8: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19CBE8u;
    SET_GPR_U32(ctx, 31, 0x19CBF0u);
    ctx->pc = 0x19CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBE8u;
    // 0x19cbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19CBE8u, 0x19CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBF0u;
label_19cbf0:
    // 0x19cbf0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cbf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cbf8: 0x8c44fe08  lw          $a0, -0x1F8($v0)
    ctx->pc = 0x19cbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE08u));
    // 0x19cbfc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CBFCu;
    SET_GPR_U32(ctx, 31, 0x19CC04u);
    ctx->pc = 0x19CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBFCu;
    // 0x19cc00: 0xac71fa1c  sw          $s1, -0x5E4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965788), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CBFCu, 0x19CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC04u;
label_19cc04:
    // 0x19cc04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cc08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc0c: 0x8c70fe0c  lw          $s0, -0x1F4($v1)
    ctx->pc = 0x19cc0cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE0Cu));
    // 0x19cc10: 0xac40fe08  sw          $zero, -0x1F8($v0)
    ctx->pc = 0x19cc10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE08u, _value); } while (0);
    // 0x19cc14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc18: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19cc18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19cc1c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CC1Cu;
    SET_GPR_U32(ctx, 31, 0x19CC24u);
    ctx->pc = 0x19CC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC1Cu;
    // 0x19cc20: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CC1Cu, 0x19CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC24u;
label_19cc24:
    // 0x19cc24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc2c: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CC2Cu;
    SET_GPR_U32(ctx, 31, 0x19CC34u);
    ctx->pc = 0x19CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC2Cu;
    // 0x19cc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CC2Cu, 0x19CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC34u;
label_19cc34:
    // 0x19cc34: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19CC34u;
    SET_GPR_U32(ctx, 31, 0x19CC3Cu);
    ctx->pc = 0x19CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC34u;
    // 0x19cc38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19CC34u, 0x19CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC3Cu;
label_19cc3c:
    // 0x19cc3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cc44: 0x8c44fe0c  lw          $a0, -0x1F4($v0)
    ctx->pc = 0x19cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE0Cu));
    // 0x19cc48: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CC48u;
    SET_GPR_U32(ctx, 31, 0x19CC50u);
    ctx->pc = 0x19CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC48u;
    // 0x19cc4c: 0xac71fa20  sw          $s1, -0x5E0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965792), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CC48u, 0x19CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC50u;
label_19cc50:
    // 0x19cc50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cc54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc58: 0x8c70fe10  lw          $s0, -0x1F0($v1)
    ctx->pc = 0x19cc58u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE10u));
    // 0x19cc5c: 0xac40fe0c  sw          $zero, -0x1F4($v0)
    ctx->pc = 0x19cc5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE0Cu, _value); } while (0);
    // 0x19cc60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc64: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19cc68: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CC68u;
    SET_GPR_U32(ctx, 31, 0x19CC70u);
    ctx->pc = 0x19CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC68u;
    // 0x19cc6c: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CC68u, 0x19CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC70u;
label_19cc70:
    // 0x19cc70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cc70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc78: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CC78u;
    SET_GPR_U32(ctx, 31, 0x19CC80u);
    ctx->pc = 0x19CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC78u;
    // 0x19cc7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CC78u, 0x19CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC80u;
label_19cc80:
    // 0x19cc80: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19CC80u;
    SET_GPR_U32(ctx, 31, 0x19CC88u);
    ctx->pc = 0x19CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC80u;
    // 0x19cc84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19CC80u, 0x19CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC88u;
label_19cc88:
    // 0x19cc88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cc8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cc90: 0x8c44fe10  lw          $a0, -0x1F0($v0)
    ctx->pc = 0x19cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE10u));
    // 0x19cc94: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CC94u;
    SET_GPR_U32(ctx, 31, 0x19CC9Cu);
    ctx->pc = 0x19CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC94u;
    // 0x19cc98: 0xac71fa24  sw          $s1, -0x5DC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965796), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CC94u, 0x19CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC9Cu;
label_19cc9c:
    // 0x19cc9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cca0: 0xc0677e0  jal         func_19DF80
    ctx->pc = 0x19CCA0u;
    SET_GPR_U32(ctx, 31, 0x19CCA8u);
    ctx->pc = 0x19CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCA0u;
    // 0x19cca4: 0xac40fe10  sw          $zero, -0x1F0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966800), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DF80u, 0x19CCA0u, 0x19CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCA8u;
label_19cca8:
    // 0x19cca8: 0xc06782c  jal         func_19E0B0
    ctx->pc = 0x19CCA8u;
    SET_GPR_U32(ctx, 31, 0x19CCB0u);
    ctx->pc = 0x19E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E0B0u, 0x19CCA8u, 0x19CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCB0u;
label_19ccb0:
    // 0x19ccb0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ccb4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ccb8: 0x8c70fe14  lw          $s0, -0x1EC($v1)
    ctx->pc = 0x19ccb8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE14u));
    // 0x19ccbc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19ccbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19ccc0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CCC0u;
    SET_GPR_U32(ctx, 31, 0x19CCC8u);
    ctx->pc = 0x19CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCC0u;
    // 0x19ccc4: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CCC0u, 0x19CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCC8u;
label_19ccc8:
    // 0x19ccc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19ccc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ccccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ccd0: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CCD0u;
    SET_GPR_U32(ctx, 31, 0x19CCD8u);
    ctx->pc = 0x19CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCD0u;
    // 0x19ccd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CCD0u, 0x19CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCD8u;
label_19ccd8:
    // 0x19ccd8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ccdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cce0: 0x8c44fe14  lw          $a0, -0x1EC($v0)
    ctx->pc = 0x19cce0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE14u));
    // 0x19cce4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CCE4u;
    SET_GPR_U32(ctx, 31, 0x19CCECu);
    ctx->pc = 0x19CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCE4u;
    // 0x19cce8: 0xac71fa10  sw          $s1, -0x5F0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965776), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CCE4u, 0x19CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCECu;
label_19ccec:
    // 0x19ccec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ccf0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ccf4: 0x8c70fe18  lw          $s0, -0x1E8($v1)
    ctx->pc = 0x19ccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE18u));
    // 0x19ccf8: 0xac40fe14  sw          $zero, -0x1EC($v0)
    ctx->pc = 0x19ccf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE14u, _value); } while (0);
    // 0x19ccfc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cd00: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19cd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19cd04: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CD04u;
    SET_GPR_U32(ctx, 31, 0x19CD0Cu);
    ctx->pc = 0x19CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD04u;
    // 0x19cd08: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CD04u, 0x19CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD0Cu;
label_19cd0c:
    // 0x19cd0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cd0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd14: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CD14u;
    SET_GPR_U32(ctx, 31, 0x19CD1Cu);
    ctx->pc = 0x19CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD14u;
    // 0x19cd18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CD14u, 0x19CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD1Cu;
label_19cd1c:
    // 0x19cd1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cd20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cd24: 0x8c44fe18  lw          $a0, -0x1E8($v0)
    ctx->pc = 0x19cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE18u));
    // 0x19cd28: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CD28u;
    SET_GPR_U32(ctx, 31, 0x19CD30u);
    ctx->pc = 0x19CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD28u;
    // 0x19cd2c: 0xac71fa14  sw          $s1, -0x5EC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965780), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CD28u, 0x19CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD30u;
label_19cd30:
    // 0x19cd30: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cd34: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cd38: 0x8c70fe1c  lw          $s0, -0x1E4($v1)
    ctx->pc = 0x19cd38u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE1Cu));
    // 0x19cd3c: 0xac40fe18  sw          $zero, -0x1E8($v0)
    ctx->pc = 0x19cd3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE18u, _value); } while (0);
    // 0x19cd40: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cd44: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19cd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19cd48: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19CD48u;
    SET_GPR_U32(ctx, 31, 0x19CD50u);
    ctx->pc = 0x19CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD48u;
    // 0x19cd4c: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19CD48u, 0x19CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD50u;
label_19cd50:
    // 0x19cd50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cd50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd58: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19CD58u;
    SET_GPR_U32(ctx, 31, 0x19CD60u);
    ctx->pc = 0x19CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD58u;
    // 0x19cd5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19CD58u, 0x19CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD60u;
label_19cd60:
    // 0x19cd60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cd64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cd68: 0x8c44fe1c  lw          $a0, -0x1E4($v0)
    ctx->pc = 0x19cd68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE1Cu));
    // 0x19cd6c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19CD6Cu;
    SET_GPR_U32(ctx, 31, 0x19CD74u);
    ctx->pc = 0x19CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD6Cu;
    // 0x19cd70: 0xac71fa18  sw          $s1, -0x5E8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965784), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19CD6Cu, 0x19CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD74u;
label_19cd74:
    // 0x19cd74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cd78: 0xac60fe1c  sw          $zero, -0x1E4($v1)
    ctx->pc = 0x19cd78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE1Cu, _value); } while (0);
    // 0x19cd7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19cd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19cd80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19cd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cd84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19cd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cd88: 0x3e00008  jr          $ra
    ctx->pc = 0x19CD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD88u;
        // 0x19cd8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CD90u;
}
