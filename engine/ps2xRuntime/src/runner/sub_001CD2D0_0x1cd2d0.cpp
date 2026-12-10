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

// Function: sub_001CD2D0
// Address: 0x1cd2d0 - 0x1cd350
void sub_001CD2D0_0x1cd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD2D0_0x1cd2d0");
#endif

    switch (ctx->pc) {
        case 0x1cd300u: goto label_1cd300;
        case 0x1cd310u: goto label_1cd310;
        case 0x1cd320u: goto label_1cd320;
        case 0x1cd328u: goto label_1cd328;
        default: break;
    }

    ctx->pc = 0x1cd2d0u;

    // 0x1cd2d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cd2d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cd2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cd2d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd2dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd2e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cd2e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd2e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd2e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cd2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd2ec: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1CD2ECu;
    {
        const bool branch_taken_0x1cd2ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2ECu;
        // 0x1cd2f0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2ec) {
            ctx->pc = 0x1CD328u;
            goto label_1cd328;
        }
    }
    ctx->pc = 0x1CD2F4u;
    // 0x1cd2f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cd2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd2f8: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD2F8u;
    SET_GPR_U32(ctx, 31, 0x1CD300u);
    ctx->pc = 0x1CD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2F8u;
    // 0x1cd2fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD2F8u, 0x1CD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD300u;
label_1cd300:
    // 0x1cd300: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD300u;
    {
        const bool branch_taken_0x1cd300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd300) {
            ctx->pc = 0x1CD304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD300u;
            // 0x1cd304: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD310u;
            goto label_1cd310;
        }
    }
    ctx->pc = 0x1CD308u;
    // 0x1cd308: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD308u;
    {
        const bool branch_taken_0x1cd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD308u;
        // 0x1cd30c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd308) {
            ctx->pc = 0x1CD320u;
            goto label_1cd320;
        }
    }
    ctx->pc = 0x1CD310u;
label_1cd310:
    // 0x1cd310: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1cd310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd314: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1cd314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd318: 0xc0735bc  jal         func_1CD6F0
    ctx->pc = 0x1CD318u;
    SET_GPR_U32(ctx, 31, 0x1CD320u);
    ctx->pc = 0x1CD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD318u;
    // 0x1cd31c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD6F0u, 0x1CD318u, 0x1CD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD320u;
label_1cd320:
    // 0x1cd320: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD320u;
    {
        const bool branch_taken_0x1cd320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD320u;
        // 0x1cd324: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd320) {
            ctx->pc = 0x1CD330u;
            goto label_1cd330;
        }
    }
    ctx->pc = 0x1CD328u;
label_1cd328:
    // 0x1cd328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cd328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd32c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cd32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1cd330:
    // 0x1cd330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd33c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD33Cu;
        // 0x1cd340: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD344u;
    // 0x1cd344: 0x0  nop
    ctx->pc = 0x1cd344u;
    // NOP
    // 0x1cd348: 0x0  nop
    ctx->pc = 0x1cd348u;
    // NOP
    // 0x1cd34c: 0x0  nop
    ctx->pc = 0x1cd34cu;
    // NOP
    ctx->pc = 0x1cd350u;
}
