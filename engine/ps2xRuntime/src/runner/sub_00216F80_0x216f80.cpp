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

// Function: sub_00216F80
// Address: 0x216f80 - 0x217000
void sub_00216F80_0x216f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216F80_0x216f80");
#endif

    switch (ctx->pc) {
        case 0x216fbcu: goto label_216fbc;
        case 0x216fdcu: goto label_216fdc;
        case 0x216ff0u: goto label_216ff0;
        default: break;
    }

    ctx->pc = 0x216f80u;

    // 0x216f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216f84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x216f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x216f88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x216f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x216f8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216f94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216f98: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x216f98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x216f9c: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x216f9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216fa0: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x216FA0u;
    {
        const bool branch_taken_0x216fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216fa0) {
            ctx->pc = 0x216FDCu;
            goto label_216fdc;
        }
    }
    ctx->pc = 0x216FA8u;
    // 0x216fa8: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216fa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216fac: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x216FACu;
    {
        const bool branch_taken_0x216fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216fac) {
            ctx->pc = 0x216FDCu;
            goto label_216fdc;
        }
    }
    ctx->pc = 0x216FB4u;
    // 0x216fb4: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216FB4u;
    SET_GPR_U32(ctx, 31, 0x216FBCu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216FB4u, 0x216FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216FBCu;
label_216fbc:
    // 0x216fbc: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x216fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216fc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216fc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216fc8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216fcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216fd0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216FD4u;
    {
        const bool branch_taken_0x216fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216FD4u;
        // 0x216fd8: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216fd4) {
            ctx->pc = 0x216FF0u;
            goto label_216ff0;
        }
    }
    ctx->pc = 0x216FDCu;
label_216fdc:
    // 0x216fdc: 0x2603fedb  addiu       $v1, $s0, -0x125
    ctx->pc = 0x216fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216fe0: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216fe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216fe4: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x216FE4u;
    {
        const bool branch_taken_0x216fe4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216fe4) {
            ctx->pc = 0x217018u;
            return;
        }
    }
    ctx->pc = 0x216FECu;
    // 0x216fec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x216fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_216ff0:
    // 0x216ff0: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x216FF0u;
    {
        const bool branch_taken_0x216ff0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ff0) {
            ctx->pc = 0x2170A4u;
            return;
        }
    }
    ctx->pc = 0x216FF8u;
    // 0x216ff8: 0x2603fedb  addiu       $v1, $s0, -0x125
    ctx->pc = 0x216ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216ffc: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216ffcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    ctx->pc = 0x217000u;
}
