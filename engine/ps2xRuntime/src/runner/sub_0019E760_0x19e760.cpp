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

// Function: sub_0019E760
// Address: 0x19e760 - 0x19e7d0
void sub_0019E760_0x19e760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E760_0x19e760");
#endif

    ctx->pc = 0x19e760u;

    // 0x19e760: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x19e760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x19e764: 0x34620006  ori         $v0, $v1, 0x6
    ctx->pc = 0x19e764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x19e768: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x19e768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19e76c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19E76Cu;
    {
        const bool branch_taken_0x19e76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e76c) {
            ctx->pc = 0x19E778u;
            goto label_19e778;
        }
    }
    ctx->pc = 0x19E774u;
    // 0x19e774: 0x34650001  ori         $a1, $v1, 0x1
    ctx->pc = 0x19e774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_19e778:
    // 0x19e778: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x19e778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x19e77c: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x19e77cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19e780: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x19e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19e784: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x19e784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x19e788: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x19e788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19e78c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x19e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x19e790: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x19e790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19e794: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x19e794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x19e798: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x19e798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19e79c: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x19e79cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x19e7a0: 0x0  nop
    ctx->pc = 0x19e7a0u;
    // NOP
    // 0x19e7a4: 0x1810  mfhi        $v1
    ctx->pc = 0x19e7a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19e7a8: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x19e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x19e7ac: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x19e7acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x19e7b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19e7b4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x19e7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x19e7b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19e7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19e7bc: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x19e7bcu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19e7c0: 0x1010  mfhi        $v0
    ctx->pc = 0x19e7c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19e7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x19E7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7C4u;
        // 0x19e7c8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E7CCu;
    // 0x19e7cc: 0x0  nop
    ctx->pc = 0x19e7ccu;
    // NOP
    ctx->pc = 0x19e7d0u;
}
