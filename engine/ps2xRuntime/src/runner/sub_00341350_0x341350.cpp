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

// Function: sub_00341350
// Address: 0x341350 - 0x341430
void sub_00341350_0x341350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00341350_0x341350");
#endif

    switch (ctx->pc) {
        case 0x341364u: goto label_341364;
        case 0x3413bcu: goto label_3413bc;
        case 0x3413f0u: goto label_3413f0;
        case 0x341418u: goto label_341418;
        case 0x341420u: goto label_341420;
        default: break;
    }

    ctx->pc = 0x341350u;

    // 0x341350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x341350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x341354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x341354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x341358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x341358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34135c: 0xc0a1df8  jal         func_2877E0
    ctx->pc = 0x34135Cu;
    SET_GPR_U32(ctx, 31, 0x341364u);
    ctx->pc = 0x341360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34135Cu;
    // 0x341360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877E0u, 0x34135Cu, 0x341364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341364u;
label_341364:
    // 0x341364: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x341368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34136c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x34136cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x341370: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x341370u;
    {
        const bool branch_taken_0x341370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x341374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341370u;
        // 0x341374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341370) {
            ctx->pc = 0x341410u;
            goto label_341410;
        }
    }
    ctx->pc = 0x341378u;
    // 0x341378: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x341378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x34137c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x34137Cu;
    {
        const bool branch_taken_0x34137c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34137c) {
            ctx->pc = 0x341410u;
            goto label_341410;
        }
    }
    ctx->pc = 0x341384u;
    // 0x341384: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x341384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x341388: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x341388u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x34138c: 0x2054818  mult        $t1, $s0, $a1
    ctx->pc = 0x34138cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x341390: 0x25081490  addiu       $t0, $t0, 0x1490
    ctx->pc = 0x341390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5264));
    // 0x341394: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x341394u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x341398: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x341398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x34139c: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x34139cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x3413a0: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x3413a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x3413a4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x3413a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x3413a8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x3413a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3413ac: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x3413acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x3413b0: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x3413b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x3413b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3413b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3413b8: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x3413b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3413bc:
    // 0x3413bc: 0x91260007  lbu         $a2, 0x7($t1)
    ctx->pc = 0x3413bcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x3413c0: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x3413c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3413c4: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x3413c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3413c8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x3413c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x3413cc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x3413ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3413d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x3413d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x3413d4: 0x1053021  addu        $a2, $t0, $a1
    ctx->pc = 0x3413d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x3413d8: 0x90c500d4  lbu         $a1, 0xD4($a2)
    ctx->pc = 0x3413d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 212)));
    // 0x3413dc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x3413DCu;
    {
        const bool branch_taken_0x3413dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3413E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413DCu;
        // 0x3413e0: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3413dc) {
            ctx->pc = 0x341418u;
            goto label_341418;
        }
    }
    ctx->pc = 0x3413E4u;
    // 0x3413e4: 0x90c50014  lbu         $a1, 0x14($a2)
    ctx->pc = 0x3413e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x3413e8: 0x10a7000b  beq         $a1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x3413E8u;
    {
        const bool branch_taken_0x3413e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x3413e8) {
            ctx->pc = 0x341418u;
            goto label_341418;
        }
    }
    ctx->pc = 0x3413F0u;
label_3413f0:
    // 0x3413f0: 0x15470003  bne         $t2, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3413F0u;
    {
        const bool branch_taken_0x3413f0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 7));
        if (branch_taken_0x3413f0) {
            ctx->pc = 0x341400u;
            goto label_341400;
        }
    }
    ctx->pc = 0x3413F8u;
    // 0x3413f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3413f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3413fc: 0x0  nop
    ctx->pc = 0x3413fcu;
    // NOP
label_341400:
    // 0x341400: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x341400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x341404: 0x83282a  slt         $a1, $a0, $v1
    ctx->pc = 0x341404u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x341408: 0x14a0ffec  bnez        $a1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x341408u;
    {
        const bool branch_taken_0x341408 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x34140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341408u;
        // 0x34140c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341408) {
            ctx->pc = 0x3413BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3413bc;
        }
    }
    ctx->pc = 0x341410u;
label_341410:
    // 0x341410: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x341410u;
    {
        const bool branch_taken_0x341410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x341410) {
            ctx->pc = 0x341420u;
            goto label_341420;
        }
    }
    ctx->pc = 0x341418u;
label_341418:
    // 0x341418: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x341418u;
    {
        const bool branch_taken_0x341418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341418u;
        // 0x34141c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341418) {
            ctx->pc = 0x3413F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3413f0;
        }
    }
    ctx->pc = 0x341420u;
label_341420:
    // 0x341420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x341420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341428: 0x3e00008  jr          $ra
    ctx->pc = 0x341428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341428u;
        // 0x34142c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341430u;
}
