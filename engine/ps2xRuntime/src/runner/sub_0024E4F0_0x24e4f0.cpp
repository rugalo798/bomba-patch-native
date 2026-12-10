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

// Function: sub_0024E4F0
// Address: 0x24e4f0 - 0x24e570
void sub_0024E4F0_0x24e4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E4F0_0x24e4f0");
#endif

    ctx->pc = 0x24e4f0u;

    // 0x24e4f0: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x24e4f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e4f4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x24e4f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e4f8: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x24e4f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24e4fc: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x24E4FCu;
    {
        const bool branch_taken_0x24e4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e4fc) {
            ctx->pc = 0x24E500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E4FCu;
            // 0x24e500: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E504u;
    // 0x24e504: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x24e504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24e508: 0x54200017  bnel        $at, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x24E508u;
    {
        const bool branch_taken_0x24e508 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e508) {
            ctx->pc = 0x24E50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E508u;
            // 0x24e50c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E510u;
    // 0x24e510: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x24e510u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x24e514: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x24e514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x24e518: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x24e518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24e51c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x24E51Cu;
    {
        const bool branch_taken_0x24e51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e51c) {
            ctx->pc = 0x24E520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E51Cu;
            // 0x24e520: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E524u;
    // 0x24e524: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x24e524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24e528: 0x5420000f  bnel        $at, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x24E528u;
    {
        const bool branch_taken_0x24e528 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e528) {
            ctx->pc = 0x24E52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E528u;
            // 0x24e52c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E530u;
    // 0x24e530: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x24e530u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24e534: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x24e534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x24e538: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x24e538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x24e53c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x24E53Cu;
    {
        const bool branch_taken_0x24e53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e53c) {
            ctx->pc = 0x24E540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E53Cu;
            // 0x24e540: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E544u;
    // 0x24e544: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x24e544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24e548: 0x54200007  bnel        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24E548u;
    {
        const bool branch_taken_0x24e548 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e548) {
            ctx->pc = 0x24E54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E548u;
            // 0x24e54c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E550u;
    // 0x24e550: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x24e550u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x24e554: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x24e554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x24e558: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x24e558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24e55c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x24E55Cu;
    {
        const bool branch_taken_0x24e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e55c) {
            ctx->pc = 0x24E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E55Cu;
            // 0x24e560: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E568u;
            goto label_24e568;
        }
    }
    ctx->pc = 0x24E564u;
    // 0x24e564: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x24e564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_24e568:
    // 0x24e568: 0x3e00008  jr          $ra
    ctx->pc = 0x24E568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E570u;
}
