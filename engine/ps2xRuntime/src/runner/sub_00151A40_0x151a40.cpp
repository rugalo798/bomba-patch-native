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

// Function: sub_00151A40
// Address: 0x151a40 - 0x151aa8
void sub_00151A40_0x151a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151A40_0x151a40");
#endif

    switch (ctx->pc) {
        case 0x151a40u: goto label_151a40;
        case 0x151a44u: goto label_151a44;
        case 0x151a48u: goto label_151a48;
        case 0x151a4cu: goto label_151a4c;
        case 0x151a50u: goto label_151a50;
        case 0x151a54u: goto label_151a54;
        case 0x151a58u: goto label_151a58;
        case 0x151a5cu: goto label_151a5c;
        case 0x151a60u: goto label_151a60;
        case 0x151a64u: goto label_151a64;
        case 0x151a68u: goto label_151a68;
        case 0x151a6cu: goto label_151a6c;
        case 0x151a70u: goto label_151a70;
        case 0x151a74u: goto label_151a74;
        case 0x151a78u: goto label_151a78;
        case 0x151a7cu: goto label_151a7c;
        case 0x151a80u: goto label_151a80;
        case 0x151a84u: goto label_151a84;
        case 0x151a88u: goto label_151a88;
        case 0x151a8cu: goto label_151a8c;
        case 0x151a90u: goto label_151a90;
        case 0x151a94u: goto label_151a94;
        case 0x151a98u: goto label_151a98;
        case 0x151a9cu: goto label_151a9c;
        case 0x151aa0u: goto label_151aa0;
        case 0x151aa4u: goto label_151aa4;
        default: break;
    }

    ctx->pc = 0x151a40u;

label_151a40:
    // 0x151a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_151a44:
    // 0x151a44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_151a48:
    // 0x151a48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x151a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_151a4c:
    // 0x151a4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_151a50:
    // 0x151a50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x151a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151a54:
    // 0x151a54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_151a58:
    // 0x151a58: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x151a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_151a5c:
    // 0x151a5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151a60:
    if (ctx->pc == 0x151A60u) {
        ctx->pc = 0x151A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A5Cu;
        // 0x151a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A64u;
        goto label_151a64;
    }
    ctx->pc = 0x151A5Cu;
    {
        const bool branch_taken_0x151a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A5Cu;
        // 0x151a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a5c) {
            ctx->pc = 0x151A74u;
            goto label_151a74;
        }
    }
    ctx->pc = 0x151A64u;
label_151a64:
    // 0x151a64: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x151a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151a68:
    // 0x151a68: 0x8c43952c  lw          $v1, -0x6AD4($v0)
    ctx->pc = 0x151a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939948)));
label_151a6c:
    // 0x151a6c: 0x60f809  jalr        $v1
label_151a70:
    if (ctx->pc == 0x151A70u) {
        ctx->pc = 0x151A74u;
        goto label_151a74;
    }
    ctx->pc = 0x151A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151A74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A6Cu, 0x151A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151A74u;
label_151a74:
    // 0x151a74: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x151a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_151a78:
    // 0x151a78: 0xae3000b8  sw          $s0, 0xB8($s1)
    ctx->pc = 0x151a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 16));
label_151a7c:
    // 0x151a7c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x151a7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_151a80:
    // 0x151a80: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_151a84:
    if (ctx->pc == 0x151A84u) {
        ctx->pc = 0x151A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A80u;
        // 0x151a84: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A88u;
        goto label_151a88;
    }
    ctx->pc = 0x151A80u;
    {
        const bool branch_taken_0x151a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151a80) {
            ctx->pc = 0x151A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151A80u;
            // 0x151a84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x151A88u;
            goto label_151a88;
        }
    }
    ctx->pc = 0x151A88u;
label_151a88:
    // 0x151a88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151a88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151a8c:
    // 0x151a8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151a90:
    // 0x151a90: 0x1812  mflo        $v1
    ctx->pc = 0x151a90u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_151a94:
    // 0x151a94: 0xae2300bc  sw          $v1, 0xBC($s1)
    ctx->pc = 0x151a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 3));
label_151a98:
    // 0x151a98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151a98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151a9c:
    // 0x151a9c: 0x3e00008  jr          $ra
label_151aa0:
    if (ctx->pc == 0x151AA0u) {
        ctx->pc = 0x151AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A9Cu;
        // 0x151aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151AA4u;
        goto label_151aa4;
    }
    ctx->pc = 0x151A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A9Cu;
        // 0x151aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151AA4u;
label_151aa4:
    // 0x151aa4: 0x0  nop
    ctx->pc = 0x151aa4u;
    // NOP
    ctx->pc = 0x151aa8u;
}
