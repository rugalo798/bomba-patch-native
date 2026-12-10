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

// Function: sub_002DF310
// Address: 0x2df310 - 0x2df380
void sub_002DF310_0x2df310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF310_0x2df310");
#endif

    switch (ctx->pc) {
        case 0x2df340u: goto label_2df340;
        case 0x2df344u: goto label_2df344;
        case 0x2df350u: goto label_2df350;
        default: break;
    }

    ctx->pc = 0x2df310u;

    // 0x2df310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2df310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2df314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2df314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2df318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2df31c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2df31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2df320: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2df324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2df328: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x2DF328u;
    {
        const bool branch_taken_0x2df328 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF328u;
        // 0x2df32c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df328) {
            ctx->pc = 0x2DF360u;
            goto label_2df360;
        }
    }
    ctx->pc = 0x2DF330u;
    // 0x2df330: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x2df330u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2df334: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x2df334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x2df338: 0xc0b6974  jal         func_2DA5D0
    ctx->pc = 0x2DF338u;
    SET_GPR_U32(ctx, 31, 0x2DF340u);
    ctx->pc = 0x2DF33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF338u;
    // 0x2df33c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA5D0u, 0x2DF338u, 0x2DF340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF340u;
label_2df340:
    // 0x2df340: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2df340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df344:
    // 0x2df344: 0x8e4400a4  lw          $a0, 0xA4($s2)
    ctx->pc = 0x2df344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x2df348: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2DF348u;
    SET_GPR_U32(ctx, 31, 0x2DF350u);
    ctx->pc = 0x2DF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF348u;
    // 0x2df34c: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2DF348u, 0x2DF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF350u;
label_2df350:
    // 0x2df350: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2df354: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x2df354u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2df358: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DF358u;
    {
        const bool branch_taken_0x2df358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF358u;
        // 0x2df35c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df358) {
            ctx->pc = 0x2DF344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df344;
        }
    }
    ctx->pc = 0x2DF360u;
label_2df360:
    // 0x2df360: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2df360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2df364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2df368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2df368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2df36c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2df36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df370: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF370u;
        // 0x2df374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF378u;
    // 0x2df378: 0x0  nop
    ctx->pc = 0x2df378u;
    // NOP
    // 0x2df37c: 0x0  nop
    ctx->pc = 0x2df37cu;
    // NOP
    ctx->pc = 0x2df380u;
}
