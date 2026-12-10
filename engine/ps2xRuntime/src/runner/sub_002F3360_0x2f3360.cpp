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

// Function: sub_002F3360
// Address: 0x2f3360 - 0x2f33e0
void sub_002F3360_0x2f3360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3360_0x2f3360");
#endif

    switch (ctx->pc) {
        case 0x2f3388u: goto label_2f3388;
        case 0x2f33c0u: goto label_2f33c0;
        default: break;
    }

    ctx->pc = 0x2f3360u;

    // 0x2f3360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3364: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3368: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f336c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F336Cu;
    {
        const bool branch_taken_0x2f336c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F3370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F336Cu;
        // 0x2f3370: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f336c) {
            ctx->pc = 0x2F3388u;
            goto label_2f3388;
        }
    }
    ctx->pc = 0x2F3374u;
    // 0x2f3374: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3378: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3378u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f337c: 0x0  nop
    ctx->pc = 0x2f337cu;
    // NOP
    // 0x2f3380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3380u;
    {
        const bool branch_taken_0x2f3380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3380u;
        // 0x2f3384: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3380) {
            ctx->pc = 0x2F338Cu;
            goto label_2f338c;
        }
    }
    ctx->pc = 0x2F3388u;
label_2f3388:
    // 0x2f3388: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f3388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f338c:
    // 0x2f338c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f338cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3390: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3394: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3398: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f3398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f339c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f339cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f33a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f33a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f33a4: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x2f33a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f33a8: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x2f33a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f33ac: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2f33acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2f33b0: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2f33b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2f33b4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2f33b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f33b8: 0xc0acf24  jal         func_2B3C90
    ctx->pc = 0x2F33B8u;
    SET_GPR_U32(ctx, 31, 0x2F33C0u);
    ctx->pc = 0x2F33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F33B8u;
    // 0x2f33bc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3C90u, 0x2F33B8u, 0x2F33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F33C0u;
label_2f33c0:
    // 0x2f33c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f33c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f33c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f33c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f33c8: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F33C8u;
    {
        const bool branch_taken_0x2f33c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f33c8) {
            ctx->pc = 0x2F33CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F33C8u;
            // 0x2f33cc: 0x3062007f  andi        $v0, $v1, 0x7F (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F33D0u;
            goto label_2f33d0;
        }
    }
    ctx->pc = 0x2F33D0u;
label_2f33d0:
    // 0x2f33d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f33d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f33d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f33d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f33d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F33D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F33D8u;
        // 0x2f33dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F33D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F33E0u;
}
