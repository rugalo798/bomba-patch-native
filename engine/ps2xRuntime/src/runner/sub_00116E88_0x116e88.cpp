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

// Function: sub_00116E88
// Address: 0x116e88 - 0x116f10
void sub_00116E88_0x116e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116E88_0x116e88");
#endif

    switch (ctx->pc) {
        case 0x116ec8u: goto label_116ec8;
        case 0x116ed4u: goto label_116ed4;
        default: break;
    }

    ctx->pc = 0x116e88u;

    // 0x116e88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x116e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116e8c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x116e8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x116e90: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x116e90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x116e94: 0x2483007f  addiu       $v1, $a0, 0x7F
    ctx->pc = 0x116e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
    // 0x116e98: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x116e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x116e9c: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x116e9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x116ea0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x116ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x116ea4: 0x399c3  sra         $s3, $v1, 7
    ctx->pc = 0x116ea4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 7));
    // 0x116ea8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116eac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x116eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116eb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116eb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x116eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116eb8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x116eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x116ebc: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x116EBCu;
    {
        const bool branch_taken_0x116ebc = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x116EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EBCu;
        // 0x116ec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ebc) {
            ctx->pc = 0x116EECu;
            goto label_116eec;
        }
    }
    ctx->pc = 0x116EC4u;
    // 0x116ec4: 0x0  nop
    ctx->pc = 0x116ec4u;
    // NOP
label_116ec8:
    // 0x116ec8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x116ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ecc: 0xc045b5c  jal         func_116D70
    ctx->pc = 0x116ECCu;
    SET_GPR_U32(ctx, 31, 0x116ED4u);
    ctx->pc = 0x116ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116ECCu;
    // 0x116ed0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D70u, 0x116ECCu, 0x116ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116ED4u;
label_116ed4:
    // 0x116ed4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x116ED4u;
    {
        const bool branch_taken_0x116ed4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x116ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116ED4u;
        // 0x116ed8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ed4) {
            ctx->pc = 0x116EF0u;
            goto label_116ef0;
        }
    }
    ctx->pc = 0x116EDCu;
    // 0x116edc: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x116edcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x116ee0: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x116ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x116ee4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x116EE4u;
    {
        const bool branch_taken_0x116ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EE4u;
        // 0x116ee8: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ee4) {
            ctx->pc = 0x116EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116ec8;
        }
    }
    ctx->pc = 0x116EECu;
label_116eec:
    // 0x116eec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x116eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_116ef0:
    // 0x116ef0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x116ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x116ef4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x116ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116ef8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x116ef8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116efc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x116efcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116f04: 0x3e00008  jr          $ra
    ctx->pc = 0x116F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F04u;
        // 0x116f08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116F0Cu;
    // 0x116f0c: 0x0  nop
    ctx->pc = 0x116f0cu;
    // NOP
    ctx->pc = 0x116f10u;
}
