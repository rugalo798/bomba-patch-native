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

// Function: sub_00287290
// Address: 0x287290 - 0x287340
void sub_00287290_0x287290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287290_0x287290");
#endif

    switch (ctx->pc) {
        case 0x2872b8u: goto label_2872b8;
        case 0x2872f0u: goto label_2872f0;
        case 0x287300u: goto label_287300;
        case 0x287308u: goto label_287308;
        default: break;
    }

    ctx->pc = 0x287290u;

    // 0x287290: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287294: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287298: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287298u;
    {
        const bool branch_taken_0x287298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287298) {
            ctx->pc = 0x28729Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287298u;
            // 0x28729c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2872A4u;
            goto label_2872a4;
        }
    }
    ctx->pc = 0x2872A0u;
    // 0x2872a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2872a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2872a4:
    // 0x2872a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2872a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2872a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2872A8u;
    {
        const bool branch_taken_0x2872a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2872a8) {
            ctx->pc = 0x2872B8u;
            goto label_2872b8;
        }
    }
    ctx->pc = 0x2872B0u;
    // 0x2872b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2872B0u;
    {
        const bool branch_taken_0x2872b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872B0u;
        // 0x2872b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872b0) {
            ctx->pc = 0x2872F0u;
            goto label_2872f0;
        }
    }
    ctx->pc = 0x2872B8u;
label_2872b8:
    // 0x2872b8: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2872B8u;
    {
        const bool branch_taken_0x2872b8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2872b8) {
            ctx->pc = 0x287300u;
            goto label_287300;
        }
    }
    ctx->pc = 0x2872C0u;
    // 0x2872c0: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2872c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2872c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2872C4u;
    {
        const bool branch_taken_0x2872c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2872c4) {
            ctx->pc = 0x287300u;
            goto label_287300;
        }
    }
    ctx->pc = 0x2872CCu;
    // 0x2872cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2872ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2872d0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2872d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2872d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2872d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2872d8: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2872d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2872dc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2872dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2872e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2872e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2872e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2872e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2872e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2872e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2872ec: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x2872ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_2872f0:
    // 0x2872f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2872F0u;
    {
        const bool branch_taken_0x2872f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2872f0) {
            ctx->pc = 0x287308u;
            goto label_287308;
        }
    }
    ctx->pc = 0x2872F8u;
    // 0x2872f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2872F8u;
    {
        const bool branch_taken_0x2872f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872F8u;
        // 0x2872fc: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872f8) {
            ctx->pc = 0x28732Cu;
            goto label_28732c;
        }
    }
    ctx->pc = 0x287300u;
label_287300:
    // 0x287300: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x287300u;
    {
        const bool branch_taken_0x287300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287300u;
        // 0x287304: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287300) {
            ctx->pc = 0x2872F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2872f0;
        }
    }
    ctx->pc = 0x287308u;
label_287308:
    // 0x287308: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28730c: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x28730cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287310: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287310u;
    {
        const bool branch_taken_0x287310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287310) {
            ctx->pc = 0x287314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287310u;
            // 0x287314: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28731Cu;
            goto label_28731c;
        }
    }
    ctx->pc = 0x287318u;
    // 0x287318: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287318u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28731c:
    // 0x28731c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28731cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287320: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x287320u;
    {
        const bool branch_taken_0x287320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287320) {
            ctx->pc = 0x287324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287320u;
            // 0x287324: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28732Cu;
            goto label_28732c;
        }
    }
    ctx->pc = 0x287328u;
    // 0x287328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28732c:
    // 0x28732c: 0x3e00008  jr          $ra
    ctx->pc = 0x28732Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28732Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287334u;
    // 0x287334: 0x0  nop
    ctx->pc = 0x287334u;
    // NOP
    // 0x287338: 0x0  nop
    ctx->pc = 0x287338u;
    // NOP
    // 0x28733c: 0x0  nop
    ctx->pc = 0x28733cu;
    // NOP
    ctx->pc = 0x287340u;
}
