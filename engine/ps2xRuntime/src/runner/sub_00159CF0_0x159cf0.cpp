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

// Function: sub_00159CF0
// Address: 0x159cf0 - 0x159db0
void sub_00159CF0_0x159cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159CF0_0x159cf0");
#endif

    switch (ctx->pc) {
        case 0x159d30u: goto label_159d30;
        case 0x159d38u: goto label_159d38;
        case 0x159d50u: goto label_159d50;
        case 0x159d60u: goto label_159d60;
        case 0x159d84u: goto label_159d84;
        case 0x159d94u: goto label_159d94;
        default: break;
    }

    ctx->pc = 0x159cf0u;

    // 0x159cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159cf4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x159cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159cfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x159cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x159d04: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x159d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x159d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x159d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d10: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x159D10u;
    {
        const bool branch_taken_0x159d10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x159D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D10u;
        // 0x159d14: 0x8c820094  lw          $v0, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d10) {
            ctx->pc = 0x159D30u;
            goto label_159d30;
        }
    }
    ctx->pc = 0x159D18u;
    // 0x159d18: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159d20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159d24: 0x2484a5f0  addiu       $a0, $a0, -0x5A10
    ctx->pc = 0x159d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944240));
    // 0x159d28: 0x8055a16  j           func_156858
    ctx->pc = 0x159D28u;
    ctx->pc = 0x159D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D28u;
    // 0x159d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159D30u;
label_159d30:
    // 0x159d30: 0xc05b510  jal         func_16D440
    ctx->pc = 0x159D30u;
    SET_GPR_U32(ctx, 31, 0x159D38u);
    ctx->pc = 0x159D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D30u;
    // 0x159d34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x159D30u, 0x159D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D38u;
label_159d38:
    // 0x159d38: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159d3c: 0x2484a620  addiu       $a0, $a0, -0x59E0
    ctx->pc = 0x159d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944288));
    // 0x159d40: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159D40u;
    {
        const bool branch_taken_0x159d40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x159D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D40u;
        // 0x159d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d40) {
            ctx->pc = 0x159D50u;
            goto label_159d50;
        }
    }
    ctx->pc = 0x159D48u;
    // 0x159d48: 0xc055a2c  jal         func_1568B0
    ctx->pc = 0x159D48u;
    SET_GPR_U32(ctx, 31, 0x159D50u);
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x159D48u, 0x159D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D50u;
label_159d50:
    // 0x159d50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159d50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159d54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159d58: 0x3e00008  jr          $ra
    ctx->pc = 0x159D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D58u;
        // 0x159d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159D60u;
label_159d60:
    // 0x159d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159d64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159d68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159d70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x159d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x159d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x159d78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x159d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x159d7c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159D7Cu;
    SET_GPR_U32(ctx, 31, 0x159D84u);
    ctx->pc = 0x159D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D7Cu;
    // 0x159d80: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159D7Cu, 0x159D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D84u;
label_159d84:
    // 0x159d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d8c: 0xc05676c  jal         func_159DB0
    ctx->pc = 0x159D8Cu;
    SET_GPR_U32(ctx, 31, 0x159D94u);
    ctx->pc = 0x159D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D8Cu;
    // 0x159d90: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159DB0u, 0x159D8Cu, 0x159D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D94u;
label_159d94:
    // 0x159d94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159d94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159d98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159d98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159d9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x159d9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159da0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x159da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159da4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159DA4u;
    ctx->pc = 0x159DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DA4u;
    // 0x159da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x159DACu;
    // 0x159dac: 0x0  nop
    ctx->pc = 0x159dacu;
    // NOP
    ctx->pc = 0x159db0u;
}
