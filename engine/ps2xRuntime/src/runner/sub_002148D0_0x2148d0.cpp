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

// Function: sub_002148D0
// Address: 0x2148d0 - 0x214990
void sub_002148D0_0x2148d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002148D0_0x2148d0");
#endif

    switch (ctx->pc) {
        case 0x2148f8u: goto label_2148f8;
        case 0x214900u: goto label_214900;
        case 0x214908u: goto label_214908;
        case 0x214938u: goto label_214938;
        case 0x21496cu: goto label_21496c;
        case 0x214978u: goto label_214978;
        case 0x214988u: goto label_214988;
        default: break;
    }

    ctx->pc = 0x2148d0u;

    // 0x2148d0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x2148d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2148d4: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2148D4u;
    {
        const bool branch_taken_0x2148d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2148d4) {
            ctx->pc = 0x214908u;
            goto label_214908;
        }
    }
    ctx->pc = 0x2148DCu;
    // 0x2148dc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2148dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2148e0: 0x10a60007  beq         $a1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2148E0u;
    {
        const bool branch_taken_0x2148e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2148e0) {
            ctx->pc = 0x214900u;
            goto label_214900;
        }
    }
    ctx->pc = 0x2148E8u;
    // 0x2148e8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2148E8u;
    {
        const bool branch_taken_0x2148e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2148e8) {
            ctx->pc = 0x2148F8u;
            goto label_2148f8;
        }
    }
    ctx->pc = 0x2148F0u;
    // 0x2148f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2148F0u;
    {
        const bool branch_taken_0x2148f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2148f0) {
            ctx->pc = 0x21490Cu;
            goto label_21490c;
        }
    }
    ctx->pc = 0x2148F8u;
label_2148f8:
    // 0x2148f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2148F8u;
    {
        const bool branch_taken_0x2148f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2148FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148F8u;
        // 0x2148fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148f8) {
            ctx->pc = 0x21490Cu;
            goto label_21490c;
        }
    }
    ctx->pc = 0x214900u;
label_214900:
    // 0x214900: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214900u;
    {
        const bool branch_taken_0x214900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214900u;
        // 0x214904: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214900) {
            ctx->pc = 0x21490Cu;
            goto label_21490c;
        }
    }
    ctx->pc = 0x214908u;
label_214908:
    // 0x214908: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x214908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_21490c:
    // 0x21490c: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x21490cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x214910: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x214910u;
    {
        const bool branch_taken_0x214910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214910) {
            ctx->pc = 0x21493Cu;
            goto label_21493c;
        }
    }
    ctx->pc = 0x214918u;
    // 0x214918: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x214918u;
    {
        const bool branch_taken_0x214918 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x214918) {
            ctx->pc = 0x21493Cu;
            goto label_21493c;
        }
    }
    ctx->pc = 0x214920u;
    // 0x214920: 0x84850006  lh          $a1, 0x6($a0)
    ctx->pc = 0x214920u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x214924: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214928: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214928u;
    {
        const bool branch_taken_0x214928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x214928) {
            ctx->pc = 0x214938u;
            goto label_214938;
        }
    }
    ctx->pc = 0x214930u;
    // 0x214930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214930u;
    {
        const bool branch_taken_0x214930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214930) {
            ctx->pc = 0x21493Cu;
            goto label_21493c;
        }
    }
    ctx->pc = 0x214938u;
label_214938:
    // 0x214938: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x214938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21493c:
    // 0x21493c: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x21493Cu;
    {
        const bool branch_taken_0x21493c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21493c) {
            ctx->pc = 0x214988u;
            goto label_214988;
        }
    }
    ctx->pc = 0x214944u;
    // 0x214944: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x214944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214948: 0x14c50004  bne         $a2, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214948u;
    {
        const bool branch_taken_0x214948 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x214948) {
            ctx->pc = 0x21495Cu;
            goto label_21495c;
        }
    }
    ctx->pc = 0x214950u;
    // 0x214950: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x214950u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x214954: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x214954u;
    {
        const bool branch_taken_0x214954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x214954) {
            ctx->pc = 0x214988u;
            goto label_214988;
        }
    }
    ctx->pc = 0x21495Cu;
label_21495c:
    // 0x21495c: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x21495cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x214960: 0x18c00005  blez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x214960u;
    {
        const bool branch_taken_0x214960 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x214964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214960u;
        // 0x214964: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214960) {
            ctx->pc = 0x214978u;
            goto label_214978;
        }
    }
    ctx->pc = 0x214968u;
    // 0x214968: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x214968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_21496c:
    // 0x21496c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x21496cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x214970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x214970u;
    {
        const bool branch_taken_0x214970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214970) {
            ctx->pc = 0x214988u;
            goto label_214988;
        }
    }
    ctx->pc = 0x214978u;
label_214978:
    // 0x214978: 0x4c1fffc  bgez        $a2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x214978u;
    {
        const bool branch_taken_0x214978 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x214978) {
            ctx->pc = 0x21496Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21496c;
        }
    }
    ctx->pc = 0x214980u;
    // 0x214980: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x214980u;
    {
        const bool branch_taken_0x214980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214980u;
        // 0x214984: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214980) {
            ctx->pc = 0x21496Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21496c;
        }
    }
    ctx->pc = 0x214988u;
label_214988:
    // 0x214988: 0x3e00008  jr          $ra
    ctx->pc = 0x214988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214990u;
}
