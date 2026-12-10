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

// Function: sub_00236710
// Address: 0x236710 - 0x2367e0
void sub_00236710_0x236710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236710_0x236710");
#endif

    switch (ctx->pc) {
        case 0x236740u: goto label_236740;
        case 0x236760u: goto label_236760;
        case 0x23677cu: goto label_23677c;
        case 0x236794u: goto label_236794;
        case 0x2367c8u: goto label_2367c8;
        case 0x2367d0u: goto label_2367d0;
        default: break;
    }

    ctx->pc = 0x236710u;

    // 0x236710: 0x8f839da0  lw          $v1, -0x6260($gp)
    ctx->pc = 0x236710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942112)));
    // 0x236714: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x236714u;
    {
        const bool branch_taken_0x236714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236714) {
            ctx->pc = 0x2367D0u;
            goto label_2367d0;
        }
    }
    ctx->pc = 0x23671Cu;
    // 0x23671c: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x23671cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x236720: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x236720u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x236724: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x236724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x236728: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x236728u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23672c: 0x2529c910  addiu       $t1, $t1, -0x36F0
    ctx->pc = 0x23672cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953232));
    // 0x236730: 0x2508bda0  addiu       $t0, $t0, -0x4260
    ctx->pc = 0x236730u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294950304));
    // 0x236734: 0x24e7bd98  addiu       $a3, $a3, -0x4268
    ctx->pc = 0x236734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950296));
    // 0x236738: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x236738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23673c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23673cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_236740:
    // 0x236740: 0x81230002  lb          $v1, 0x2($t1)
    ctx->pc = 0x236740u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x236744: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x236744u;
    {
        const bool branch_taken_0x236744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236744) {
            ctx->pc = 0x2367A8u;
            goto label_2367a8;
        }
    }
    ctx->pc = 0x23674Cu;
    // 0x23674c: 0x81240001  lb          $a0, 0x1($t1)
    ctx->pc = 0x23674cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x236750: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x236750u;
    {
        const bool branch_taken_0x236750 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x236750) {
            ctx->pc = 0x236760u;
            goto label_236760;
        }
    }
    ctx->pc = 0x236758u;
    // 0x236758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x236758u;
    {
        const bool branch_taken_0x236758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236758u;
        // 0x23675c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236758) {
            ctx->pc = 0x236764u;
            goto label_236764;
        }
    }
    ctx->pc = 0x236760u;
label_236760:
    // 0x236760: 0x41823  negu        $v1, $a0
    ctx->pc = 0x236760u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_236764:
    // 0x236764: 0x10660008  beq         $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x236764u;
    {
        const bool branch_taken_0x236764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x236764) {
            ctx->pc = 0x236788u;
            goto label_236788;
        }
    }
    ctx->pc = 0x23676Cu;
    // 0x23676c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23676Cu;
    {
        const bool branch_taken_0x23676c = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23676c) {
            ctx->pc = 0x23677Cu;
            goto label_23677c;
        }
    }
    ctx->pc = 0x236774u;
    // 0x236774: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x236774u;
    {
        const bool branch_taken_0x236774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236774) {
            ctx->pc = 0x236780u;
            goto label_236780;
        }
    }
    ctx->pc = 0x23677Cu;
label_23677c:
    // 0x23677c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x23677cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_236780:
    // 0x236780: 0x14850009  bne         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x236780u;
    {
        const bool branch_taken_0x236780 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x236780) {
            ctx->pc = 0x2367A8u;
            goto label_2367a8;
        }
    }
    ctx->pc = 0x236788u;
label_236788:
    // 0x236788: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x236788u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23678c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23678Cu;
    {
        const bool branch_taken_0x23678c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23678c) {
            ctx->pc = 0x2367C8u;
            goto label_2367c8;
        }
    }
    ctx->pc = 0x236794u;
label_236794:
    // 0x236794: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x236794u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x236798: 0x81230001  lb          $v1, 0x1($t1)
    ctx->pc = 0x236798u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x23679c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23679Cu;
    {
        const bool branch_taken_0x23679c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23679c) {
            ctx->pc = 0x2367A8u;
            goto label_2367a8;
        }
    }
    ctx->pc = 0x2367A4u;
    // 0x2367a4: 0xaf869da0  sw          $a2, -0x6260($gp)
    ctx->pc = 0x2367a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942112), GPR_U32(ctx, 6));
label_2367a8:
    // 0x2367a8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2367a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2367ac: 0x25290034  addiu       $t1, $t1, 0x34
    ctx->pc = 0x2367acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 52));
    // 0x2367b0: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x2367b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2367b4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2367b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2367b8: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2367B8u;
    {
        const bool branch_taken_0x2367b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2367BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367B8u;
        // 0x2367bc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2367b8) {
            ctx->pc = 0x236740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236740;
        }
    }
    ctx->pc = 0x2367C0u;
    // 0x2367c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2367C0u;
    {
        const bool branch_taken_0x2367c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2367c0) {
            ctx->pc = 0x2367D0u;
            goto label_2367d0;
        }
    }
    ctx->pc = 0x2367C8u;
label_2367c8:
    // 0x2367c8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2367C8u;
    {
        const bool branch_taken_0x2367c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2367CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367C8u;
        // 0x2367cc: 0xaf869da0  sw          $a2, -0x6260($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942112), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2367c8) {
            ctx->pc = 0x236794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236794;
        }
    }
    ctx->pc = 0x2367D0u;
label_2367d0:
    // 0x2367d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2367D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2367D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2367D8u;
    // 0x2367d8: 0x0  nop
    ctx->pc = 0x2367d8u;
    // NOP
    // 0x2367dc: 0x0  nop
    ctx->pc = 0x2367dcu;
    // NOP
    ctx->pc = 0x2367e0u;
}
