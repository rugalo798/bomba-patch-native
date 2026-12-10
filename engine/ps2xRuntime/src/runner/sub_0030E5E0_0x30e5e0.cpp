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

// Function: sub_0030E5E0
// Address: 0x30e5e0 - 0x30e6a0
void sub_0030E5E0_0x30e5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E5E0_0x30e5e0");
#endif

    switch (ctx->pc) {
        case 0x30e60cu: goto label_30e60c;
        case 0x30e61cu: goto label_30e61c;
        case 0x30e628u: goto label_30e628;
        case 0x30e634u: goto label_30e634;
        case 0x30e648u: goto label_30e648;
        case 0x30e654u: goto label_30e654;
        case 0x30e668u: goto label_30e668;
        case 0x30e678u: goto label_30e678;
        case 0x30e680u: goto label_30e680;
        default: break;
    }

    ctx->pc = 0x30e5e0u;

    // 0x30e5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30e5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30e5e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x30e5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x30e5e8: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x30e5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x30e5ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30e5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30e5f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30e5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30e5f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30e5f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e5f8: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x30e5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30e5fc: 0x90460078  lbu         $a2, 0x78($v0)
    ctx->pc = 0x30e5fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x30e600: 0x24500074  addiu       $s0, $v0, 0x74
    ctx->pc = 0x30e600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x30e604: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30E604u;
    SET_GPR_U32(ctx, 31, 0x30E60Cu);
    ctx->pc = 0x30E608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E604u;
    // 0x30e608: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30E604u, 0x30E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E60Cu;
label_30e60c:
    // 0x30e60c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e610: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30e610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30e614: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30E614u;
    SET_GPR_U32(ctx, 31, 0x30E61Cu);
    ctx->pc = 0x30E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E614u;
    // 0x30e618: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30E614u, 0x30E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E61Cu;
label_30e61c:
    // 0x30e61c: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x30e61cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30e620: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30E620u;
    SET_GPR_U32(ctx, 31, 0x30E628u);
    ctx->pc = 0x30E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E620u;
    // 0x30e624: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30E620u, 0x30E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E628u;
label_30e628:
    // 0x30e628: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x30e628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30e62c: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30E62Cu;
    SET_GPR_U32(ctx, 31, 0x30E634u);
    ctx->pc = 0x30E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E62Cu;
    // 0x30e630: 0xc7ac004c  lwc1        $f12, 0x4C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30E62Cu, 0x30E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E634u;
label_30e634:
    // 0x30e634: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30e634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e638: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e63c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30e63cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30e640: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E640u;
    SET_GPR_U32(ctx, 31, 0x30E648u);
    ctx->pc = 0x30E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E640u;
    // 0x30e644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E640u, 0x30E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E648u;
label_30e648:
    // 0x30e648: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e64c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30E64Cu;
    SET_GPR_U32(ctx, 31, 0x30E654u);
    ctx->pc = 0x30E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E64Cu;
    // 0x30e650: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30E64Cu, 0x30E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E654u;
label_30e654:
    // 0x30e654: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30e654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e658: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e65c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30e65cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30e660: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E660u;
    SET_GPR_U32(ctx, 31, 0x30E668u);
    ctx->pc = 0x30E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E660u;
    // 0x30e664: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E660u, 0x30E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E668u;
label_30e668:
    // 0x30e668: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x30e668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30e66c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x30e66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e670: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30E670u;
    SET_GPR_U32(ctx, 31, 0x30E678u);
    ctx->pc = 0x30E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E670u;
    // 0x30e674: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30E670u, 0x30E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E678u;
label_30e678:
    // 0x30e678: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30E678u;
    SET_GPR_U32(ctx, 31, 0x30E680u);
    ctx->pc = 0x30E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E678u;
    // 0x30e67c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30E678u, 0x30E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E680u;
label_30e680:
    // 0x30e680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30e680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30e684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30e688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e690: 0x3e00008  jr          $ra
    ctx->pc = 0x30E690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E690u;
        // 0x30e694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E698u;
    // 0x30e698: 0x0  nop
    ctx->pc = 0x30e698u;
    // NOP
    // 0x30e69c: 0x0  nop
    ctx->pc = 0x30e69cu;
    // NOP
    ctx->pc = 0x30e6a0u;
}
