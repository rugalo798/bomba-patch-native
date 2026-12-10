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

// Function: sub_0019E0B0
// Address: 0x19e0b0 - 0x19e1a0
void sub_0019E0B0_0x19e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E0B0_0x19e0b0");
#endif

    switch (ctx->pc) {
        case 0x19e0d8u: goto label_19e0d8;
        case 0x19e0fcu: goto label_19e0fc;
        case 0x19e118u: goto label_19e118;
        case 0x19e128u: goto label_19e128;
        case 0x19e130u: goto label_19e130;
        case 0x19e150u: goto label_19e150;
        case 0x19e160u: goto label_19e160;
        case 0x19e174u: goto label_19e174;
        default: break;
    }

    ctx->pc = 0x19e0b0u;

    // 0x19e0b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19e0b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e0b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19e0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19e0bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e0c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e0c8: 0x8c42fe00  lw          $v0, -0x200($v0)
    ctx->pc = 0x19e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFE00u));
    // 0x19e0cc: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x19e0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19e0d0: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E0D0u;
    SET_GPR_U32(ctx, 31, 0x19E0D8u);
    ctx->pc = 0x19E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E0D0u;
    // 0x19e0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E0D0u, 0x19E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0D8u;
label_19e0d8:
    // 0x19e0d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e0dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19e0e0: 0x9042f9c1  lbu         $v0, -0x63F($v0)
    ctx->pc = 0x19e0e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C1u));
    // 0x19e0e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19e0e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19e0ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e0f0: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x19e0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19e0f4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E0F4u;
    SET_GPR_U32(ctx, 31, 0x19E0FCu);
    ctx->pc = 0x19E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E0F4u;
    // 0x19e0f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E0F4u, 0x19E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0FCu;
label_19e0fc:
    // 0x19e0fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19e100: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x19e100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19e104: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e108: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x19e108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e10c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19e10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19e110: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E110u;
    SET_GPR_U32(ctx, 31, 0x19E118u);
    ctx->pc = 0x19E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E110u;
    // 0x19e114: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E110u, 0x19E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E118u;
label_19e118:
    // 0x19e118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e120: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E120u;
    SET_GPR_U32(ctx, 31, 0x19E128u);
    ctx->pc = 0x19E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E120u;
    // 0x19e124: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E120u, 0x19E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E128u;
label_19e128:
    // 0x19e128: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E128u;
    SET_GPR_U32(ctx, 31, 0x19E130u);
    ctx->pc = 0x19E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E128u;
    // 0x19e12c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E128u, 0x19E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E130u;
label_19e130:
    // 0x19e130: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e134: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e138: 0xac72fa00  sw          $s2, -0x600($v1)
    ctx->pc = 0x19e138u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
    // 0x19e13c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19e140: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x19e140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19e144: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19e144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19e148: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E148u;
    SET_GPR_U32(ctx, 31, 0x19E150u);
    ctx->pc = 0x19E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E148u;
    // 0x19e14c: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E148u, 0x19E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E150u;
label_19e150:
    // 0x19e150: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e158: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E158u;
    SET_GPR_U32(ctx, 31, 0x19E160u);
    ctx->pc = 0x19E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E158u;
    // 0x19e15c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E158u, 0x19E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E160u;
label_19e160:
    // 0x19e160: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e164: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e168: 0x8c44fe00  lw          $a0, -0x200($v0)
    ctx->pc = 0x19e168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE00u));
    // 0x19e16c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E16Cu;
    SET_GPR_U32(ctx, 31, 0x19E174u);
    ctx->pc = 0x19E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E16Cu;
    // 0x19e170: 0xac71fa04  sw          $s1, -0x5FC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965764), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E16Cu, 0x19E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E174u;
label_19e174:
    // 0x19e174: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e178: 0xac60fe00  sw          $zero, -0x200($v1)
    ctx->pc = 0x19e178u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE00u, _value); } while (0);
    // 0x19e17c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e180: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e184: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e18c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E18Cu;
        // 0x19e190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E194u;
    // 0x19e194: 0x0  nop
    ctx->pc = 0x19e194u;
    // NOP
    // 0x19e198: 0x0  nop
    ctx->pc = 0x19e198u;
    // NOP
    // 0x19e19c: 0x0  nop
    ctx->pc = 0x19e19cu;
    // NOP
    ctx->pc = 0x19e1a0u;
}
