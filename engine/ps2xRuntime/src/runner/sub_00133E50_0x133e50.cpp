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

// Function: sub_00133E50
// Address: 0x133e50 - 0x133ed0
void sub_00133E50_0x133e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133E50_0x133e50");
#endif

    switch (ctx->pc) {
        case 0x133e64u: goto label_133e64;
        case 0x133ebcu: goto label_133ebc;
        default: break;
    }

    ctx->pc = 0x133e50u;

    // 0x133e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x133e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133e58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133e5c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x133E5Cu;
    SET_GPR_U32(ctx, 31, 0x133E64u);
    ctx->pc = 0x133E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E5Cu;
    // 0x133e60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x133E5Cu, 0x133E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E64u;
label_133e64:
    // 0x133e64: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x133e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x133e68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x133e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133e6c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x133e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x133e70: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x133e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x133e74: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e78: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x133e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x133e7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e80: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x133e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x133e84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e88: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x133e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x133e8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x133e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x133e90: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x133e90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x133e94: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x133e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x133e98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x133e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x133e9c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x133e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x133ea0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x133ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x133ea4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x133ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x133ea8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x133ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x133eac: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x133eacu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133eb0: 0x1010  mfhi        $v0
    ctx->pc = 0x133eb0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x133eb4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x133EB4u;
    SET_GPR_U32(ctx, 31, 0x133EBCu);
    ctx->pc = 0x133EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EB4u;
    // 0x133eb8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x133EB4u, 0x133EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EBCu;
label_133ebc:
    // 0x133ebc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133ec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x133EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133EC4u;
        // 0x133ec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133ECCu;
    // 0x133ecc: 0x0  nop
    ctx->pc = 0x133eccu;
    // NOP
    ctx->pc = 0x133ed0u;
}
