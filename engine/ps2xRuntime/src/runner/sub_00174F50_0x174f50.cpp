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

// Function: sub_00174F50
// Address: 0x174f50 - 0x175000
void sub_00174F50_0x174f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174F50_0x174f50");
#endif

    switch (ctx->pc) {
        case 0x174fe8u: goto label_174fe8;
        default: break;
    }

    ctx->pc = 0x174f50u;

    // 0x174f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174f54: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x174f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f58: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x174f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x174f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174f60: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x174F60u;
    {
        const bool branch_taken_0x174f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F60u;
        // 0x174f64: 0x2cc30008  sltiu       $v1, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f60) {
            ctx->pc = 0x174F80u;
            goto label_174f80;
        }
    }
    ctx->pc = 0x174F68u;
    // 0x174f68: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174f68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174f70: 0x2484e8b8  addiu       $a0, $a0, -0x1748
    ctx->pc = 0x174f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961336));
    // 0x174f74: 0x805d2da  j           func_174B68
    ctx->pc = 0x174F74u;
    ctx->pc = 0x174F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F74u;
    // 0x174f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    sub_00174B68_0x174b68(rdram, ctx, runtime); return;
    ctx->pc = 0x174F7Cu;
    // 0x174f7c: 0x0  nop
    ctx->pc = 0x174f7cu;
    // NOP
label_174f80:
    // 0x174f80: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x174F80u;
    {
        const bool branch_taken_0x174f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x174F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F80u;
        // 0x174f84: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f80) {
            ctx->pc = 0x174FA0u;
            goto label_174fa0;
        }
    }
    ctx->pc = 0x174F88u;
    // 0x174f88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174f90: 0x2484e8d8  addiu       $a0, $a0, -0x1728
    ctx->pc = 0x174f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961368));
    // 0x174f94: 0x805d2da  j           func_174B68
    ctx->pc = 0x174F94u;
    ctx->pc = 0x174F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F94u;
    // 0x174f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    sub_00174B68_0x174b68(rdram, ctx, runtime); return;
    ctx->pc = 0x174F9Cu;
    // 0x174f9c: 0x0  nop
    ctx->pc = 0x174f9cu;
    // NOP
label_174fa0:
    // 0x174fa0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x174fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x174fa4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x174fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x174fa8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x174fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x174fac: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x174facu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x174fb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x174fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x174fb4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x174fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x174fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x174fbc: 0x244207a0  addiu       $v0, $v0, 0x7A0
    ctx->pc = 0x174fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1952));
    // 0x174fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174fc4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x174fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x174fc8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x174fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x174fcc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x174fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174fd0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x174fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x174fd4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x174fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x174fd8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x174fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x174fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x174FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FDCu;
        // 0x174fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174FE4u;
    // 0x174fe4: 0x0  nop
    ctx->pc = 0x174fe4u;
    // NOP
label_174fe8:
    // 0x174fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174fec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174fecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174ff8: 0x805d400  j           func_175000
    ctx->pc = 0x174FF8u;
    ctx->pc = 0x174FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174FF8u;
    // 0x174ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175000u;
    sub_00175000_0x175000(rdram, ctx, runtime); return;
    ctx->pc = 0x175000u;
}
