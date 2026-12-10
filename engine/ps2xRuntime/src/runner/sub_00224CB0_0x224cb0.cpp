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

// Function: sub_00224CB0
// Address: 0x224cb0 - 0x224d50
void sub_00224CB0_0x224cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224CB0_0x224cb0");
#endif

    switch (ctx->pc) {
        case 0x224cf4u: goto label_224cf4;
        default: break;
    }

    ctx->pc = 0x224cb0u;

    // 0x224cb0: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x224cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x224cb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224cb8: 0x2467000c  addiu       $a3, $v1, 0xC
    ctx->pc = 0x224cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x224cbc: 0x10e00021  beqz        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x224CBCu;
    {
        const bool branch_taken_0x224cbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x224CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CBCu;
        // 0x224cc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cbc) {
            ctx->pc = 0x224D44u;
            goto label_224d44;
        }
    }
    ctx->pc = 0x224CC4u;
    // 0x224cc4: 0x97869d28  lhu         $a2, -0x62D8($gp)
    ctx->pc = 0x224cc4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941992)));
    // 0x224cc8: 0x86082b  sltu        $at, $a0, $a2
    ctx->pc = 0x224cc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x224ccc: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x224CCCu;
    {
        const bool branch_taken_0x224ccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224ccc) {
            ctx->pc = 0x224D44u;
            goto label_224d44;
        }
    }
    ctx->pc = 0x224CD4u;
    // 0x224cd4: 0x2c810020  sltiu       $at, $a0, 0x20
    ctx->pc = 0x224cd4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x224cd8: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x224CD8u;
    {
        const bool branch_taken_0x224cd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224cd8) {
            ctx->pc = 0x224D44u;
            goto label_224d44;
        }
    }
    ctx->pc = 0x224CE0u;
    // 0x224ce0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x224ce0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224ce4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x224CE4u;
    {
        const bool branch_taken_0x224ce4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CE4u;
        // 0x224ce8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ce4) {
            ctx->pc = 0x224D40u;
            goto label_224d40;
        }
    }
    ctx->pc = 0x224CECu;
    // 0x224cec: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x224cecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x224cf0: 0x2508a250  addiu       $t0, $t0, -0x5DB0
    ctx->pc = 0x224cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943312));
label_224cf4:
    // 0x224cf4: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x224cf4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x224cf8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x224cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224cfc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x224cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x224d00: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x224d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x224d04: 0x94a51556  lhu         $a1, 0x1556($a1)
    ctx->pc = 0x224d04u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 5462)));
    // 0x224d08: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x224D08u;
    {
        const bool branch_taken_0x224d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x224d08) {
            ctx->pc = 0x224D20u;
            goto label_224d20;
        }
    }
    ctx->pc = 0x224D10u;
    // 0x224d10: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x224d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x224d14: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x224d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d18: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x224d18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x224d1c: 0x0  nop
    ctx->pc = 0x224d1cu;
    // NOP
label_224d20:
    // 0x224d20: 0x3123ffff  andi        $v1, $t1, 0xFFFF
    ctx->pc = 0x224d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x224d24: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x224D24u;
    {
        const bool branch_taken_0x224d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x224d24) {
            ctx->pc = 0x224D44u;
            goto label_224d44;
        }
    }
    ctx->pc = 0x224D2Cu;
    // 0x224d2c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x224d2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x224d30: 0x146182a  slt         $v1, $t2, $a2
    ctx->pc = 0x224d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224d34: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x224D34u;
    {
        const bool branch_taken_0x224d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x224D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D34u;
        // 0x224d38: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d34) {
            ctx->pc = 0x224CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224cf4;
        }
    }
    ctx->pc = 0x224D3Cu;
    // 0x224d3c: 0x0  nop
    ctx->pc = 0x224d3cu;
    // NOP
label_224d40:
    // 0x224d40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224d44:
    // 0x224d44: 0x3e00008  jr          $ra
    ctx->pc = 0x224D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224D4Cu;
    // 0x224d4c: 0x0  nop
    ctx->pc = 0x224d4cu;
    // NOP
    ctx->pc = 0x224d50u;
}
