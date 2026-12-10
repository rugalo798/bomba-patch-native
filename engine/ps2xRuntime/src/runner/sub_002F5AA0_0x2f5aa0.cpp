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

// Function: sub_002F5AA0
// Address: 0x2f5aa0 - 0x2f5b30
void sub_002F5AA0_0x2f5aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5AA0_0x2f5aa0");
#endif

    switch (ctx->pc) {
        case 0x2f5ac0u: goto label_2f5ac0;
        default: break;
    }

    ctx->pc = 0x2f5aa0u;

    // 0x2f5aa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f5aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f5aa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f5aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f5aa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f5aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f5aac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5ab0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f5ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5ab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5ab8: 0xc2f6f60  jal         func_BDBD80
    ctx->pc = 0x2F5AB8u;
    SET_GPR_U32(ctx, 31, 0x2F5AC0u);
    ctx->pc = 0x2F5ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5AB8u;
    // 0x2f5abc: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBD80u, 0x2F5AB8u, 0x2F5AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5AC0u;
label_2f5ac0:
    // 0x2f5ac0: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x2f5ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x2f5ac4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2f5ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f5ac8: 0x8c655cf0  lw          $a1, 0x5CF0($v1)
    ctx->pc = 0x2f5ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f5acc: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f5accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f5ad0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f5ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5ad4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f5ad8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f5ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5adc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f5ae0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f5ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f5ae4: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x2f5ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2f5ae8: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F5AE8u;
    {
        const bool branch_taken_0x2f5ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5ae8) {
            ctx->pc = 0x2F5AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5AE8u;
            // 0x2f5aec: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5B10u;
            goto label_2f5b10;
        }
    }
    ctx->pc = 0x2F5AF0u;
    // 0x2f5af0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2f5af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f5af4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f5af8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f5af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f5afc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f5b00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f5b04: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2f5b04u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5b08: 0x1012  mflo        $v0
    ctx->pc = 0x2f5b08u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2f5b0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f5b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f5b10:
    // 0x2f5b10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f5b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f5b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5b20: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B20u;
        // 0x2f5b24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5B28u;
    // 0x2f5b28: 0x0  nop
    ctx->pc = 0x2f5b28u;
    // NOP
    // 0x2f5b2c: 0x0  nop
    ctx->pc = 0x2f5b2cu;
    // NOP
    ctx->pc = 0x2f5b30u;
}
