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

// Function: sub_0025BD60
// Address: 0x25bd60 - 0x25bdd0
void sub_0025BD60_0x25bd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BD60_0x25bd60");
#endif

    switch (ctx->pc) {
        case 0x25bd74u: goto label_25bd74;
        default: break;
    }

    ctx->pc = 0x25bd60u;

    // 0x25bd60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25bd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25bd64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25bd68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25bd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25bd6c: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x25BD6Cu;
    SET_GPR_U32(ctx, 31, 0x25BD74u);
    ctx->pc = 0x25BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD6Cu;
    // 0x25bd70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x25BD6Cu, 0x25BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD74u;
label_25bd74:
    // 0x25bd74: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25BD74u;
    {
        const bool branch_taken_0x25bd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bd74) {
            ctx->pc = 0x25BDB0u;
            goto label_25bdb0;
        }
    }
    ctx->pc = 0x25BD7Cu;
    // 0x25bd7c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bd80: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x25bd80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x25bd84: 0x8c63ce40  lw          $v1, -0x31C0($v1)
    ctx->pc = 0x25bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE40u));
    // 0x25bd88: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25BD88u;
    {
        const bool branch_taken_0x25bd88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x25bd88) {
            ctx->pc = 0x25BDB0u;
            goto label_25bdb0;
        }
    }
    ctx->pc = 0x25BD90u;
    // 0x25bd90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bd94: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x25bd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x25bd98: 0x8c63ce44  lw          $v1, -0x31BC($v1)
    ctx->pc = 0x25bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE44u));
    // 0x25bd9c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BD9Cu;
    {
        const bool branch_taken_0x25bd9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x25bd9c) {
            ctx->pc = 0x25BDB0u;
            goto label_25bdb0;
        }
    }
    ctx->pc = 0x25BDA4u;
    // 0x25bda4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bda8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25bda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bdac: 0xac62ce48  sw          $v0, -0x31B8($v1)
    ctx->pc = 0x25bdacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE48u, _value); } while (0);
label_25bdb0:
    // 0x25bdb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25bdb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bdb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25bdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x25BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDBCu;
        // 0x25bdc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BDC4u;
    // 0x25bdc4: 0x0  nop
    ctx->pc = 0x25bdc4u;
    // NOP
    // 0x25bdc8: 0x0  nop
    ctx->pc = 0x25bdc8u;
    // NOP
    // 0x25bdcc: 0x0  nop
    ctx->pc = 0x25bdccu;
    // NOP
    ctx->pc = 0x25bdd0u;
}
