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

// Function: sub_0022E890
// Address: 0x22e890 - 0x22ec10
void sub_0022E890_0x22e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E890_0x22e890");
#endif

    switch (ctx->pc) {
        case 0x22e8a0u: goto label_22e8a0;
        case 0x22e8b4u: goto label_22e8b4;
        case 0x22e8bcu: goto label_22e8bc;
        case 0x22e91cu: goto label_22e91c;
        case 0x22e924u: goto label_22e924;
        case 0x22e930u: goto label_22e930;
        case 0x22e950u: goto label_22e950;
        case 0x22e964u: goto label_22e964;
        case 0x22e96cu: goto label_22e96c;
        case 0x22e978u: goto label_22e978;
        case 0x22e980u: goto label_22e980;
        case 0x22e990u: goto label_22e990;
        case 0x22e9fcu: goto label_22e9fc;
        case 0x22ea04u: goto label_22ea04;
        case 0x22ea1cu: goto label_22ea1c;
        case 0x22ea24u: goto label_22ea24;
        case 0x22ea2cu: goto label_22ea2c;
        case 0x22ea64u: goto label_22ea64;
        case 0x22ea74u: goto label_22ea74;
        case 0x22ea88u: goto label_22ea88;
        case 0x22eaa8u: goto label_22eaa8;
        case 0x22eab8u: goto label_22eab8;
        case 0x22ead0u: goto label_22ead0;
        case 0x22eaf0u: goto label_22eaf0;
        case 0x22eb00u: goto label_22eb00;
        case 0x22eb28u: goto label_22eb28;
        case 0x22eb30u: goto label_22eb30;
        case 0x22eb40u: goto label_22eb40;
        case 0x22eb50u: goto label_22eb50;
        case 0x22eb64u: goto label_22eb64;
        case 0x22eb70u: goto label_22eb70;
        case 0x22eb78u: goto label_22eb78;
        case 0x22eb80u: goto label_22eb80;
        case 0x22eba8u: goto label_22eba8;
        case 0x22ebe8u: goto label_22ebe8;
        default: break;
    }

    ctx->pc = 0x22e890u;

    // 0x22e890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e898: 0xc08a010  jal         func_228040
    ctx->pc = 0x22E898u;
    SET_GPR_U32(ctx, 31, 0x22E8A0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22E898u, 0x22E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E8A0u;
label_22e8a0:
    // 0x22e8a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e8a4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E8A4u;
    {
        const bool branch_taken_0x22e8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22e8a4) {
            ctx->pc = 0x22E8B4u;
            goto label_22e8b4;
        }
    }
    ctx->pc = 0x22E8ACu;
    // 0x22e8ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22E8ACu;
    {
        const bool branch_taken_0x22e8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8ACu;
        // 0x22e8b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e8ac) {
            ctx->pc = 0x22E924u;
            goto label_22e924;
        }
    }
    ctx->pc = 0x22E8B4u;
label_22e8b4:
    // 0x22e8b4: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22E8B4u;
    SET_GPR_U32(ctx, 31, 0x22E8BCu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22E8B4u, 0x22E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E8BCu;
label_22e8bc:
    // 0x22e8bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e8c0: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x22e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x22e8c4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22E8C4u;
    {
        const bool branch_taken_0x22e8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e8c4) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E8CCu;
    // 0x22e8cc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x22e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x22e8d0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22E8D0u;
    {
        const bool branch_taken_0x22e8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e8d0) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E8D8u;
    // 0x22e8d8: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x22e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x22e8dc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22E8DCu;
    {
        const bool branch_taken_0x22e8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e8dc) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E8E4u;
    // 0x22e8e4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x22e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22e8e8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22E8E8u;
    {
        const bool branch_taken_0x22e8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e8e8) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E8F0u;
    // 0x22e8f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e8f4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E8F4u;
    {
        const bool branch_taken_0x22e8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e8f4) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E8FCu;
    // 0x22e8fc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e900: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E900u;
    {
        const bool branch_taken_0x22e900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e900) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E908u;
    // 0x22e908: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22e908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22e90c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E90Cu;
    {
        const bool branch_taken_0x22e90c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e90c) {
            ctx->pc = 0x22E91Cu;
            goto label_22e91c;
        }
    }
    ctx->pc = 0x22E914u;
    // 0x22e914: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22E914u;
    {
        const bool branch_taken_0x22e914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E914u;
        // 0x22e918: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e914) {
            ctx->pc = 0x22E924u;
            goto label_22e924;
        }
    }
    ctx->pc = 0x22E91Cu;
label_22e91c:
    // 0x22e91c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22E91Cu;
    {
        const bool branch_taken_0x22e91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E91Cu;
        // 0x22e920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e91c) {
            ctx->pc = 0x22E924u;
            goto label_22e924;
        }
    }
    ctx->pc = 0x22E924u;
label_22e924:
    // 0x22e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e928: 0x3e00008  jr          $ra
    ctx->pc = 0x22E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E928u;
        // 0x22e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E930u;
label_22e930:
    // 0x22e930: 0x3e00008  jr          $ra
    ctx->pc = 0x22E930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E930u;
        // 0x22e934: 0x93829d2c  lbu         $v0, -0x62D4($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941996)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E938u;
    // 0x22e938: 0x0  nop
    ctx->pc = 0x22e938u;
    // NOP
    // 0x22e93c: 0x0  nop
    ctx->pc = 0x22e93cu;
    // NOP
    // 0x22e940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e948: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x22E948u;
    SET_GPR_U32(ctx, 31, 0x22E950u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x22E948u, 0x22E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E950u;
label_22e950:
    // 0x22e950: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e954: 0x38420017  xori        $v0, $v0, 0x17
    ctx->pc = 0x22e954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x22e958: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x22e958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22e95c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E95Cu;
    {
        const bool branch_taken_0x22e95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e95c) {
            ctx->pc = 0x22E960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E95Cu;
            // 0x22e960: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E978u;
            goto label_22e978;
        }
    }
    ctx->pc = 0x22E964u;
label_22e964:
    // 0x22e964: 0xc237938  jal         func_8DE4E0
    ctx->pc = 0x22E964u;
    SET_GPR_U32(ctx, 31, 0x22E96Cu);
    ctx->pc = 0x8DE4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8DE4E0u, 0x22E964u, 0x22E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E96Cu;
label_22e96c:
    // 0x22e96c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e970: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22E970u;
    {
        const bool branch_taken_0x22e970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E970u;
        // 0x22e974: 0xa3839d2c  sb          $v1, -0x62D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941996), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e970) {
            ctx->pc = 0x22E990u;
            goto label_22e990;
        }
    }
    ctx->pc = 0x22E978u;
label_22e978:
    // 0x22e978: 0xc099f0c  jal         func_267C30
    ctx->pc = 0x22E978u;
    SET_GPR_U32(ctx, 31, 0x22E980u);
    ctx->pc = 0x267C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267C30u, 0x22E978u, 0x22E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E980u;
label_22e980:
    // 0x22e980: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22e980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e984: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22e988: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x22E988u;
    {
        const bool branch_taken_0x22e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E988u;
        // 0x22e98c: 0xa043214e  sb          $v1, 0x214E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8526), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e988) {
            ctx->pc = 0x22E964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e964;
        }
    }
    ctx->pc = 0x22E990u;
label_22e990:
    // 0x22e990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e994: 0x3e00008  jr          $ra
    ctx->pc = 0x22E994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E994u;
        // 0x22e998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E99Cu;
    // 0x22e99c: 0x0  nop
    ctx->pc = 0x22e99cu;
    // NOP
    // 0x22e9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22e9a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22e9a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22e9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22e9ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e9b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e9b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22e9b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e9b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e9bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e9c0: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x22e9c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x22e9c4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22e9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22e9c8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22E9C8u;
    {
        const bool branch_taken_0x22e9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9C8u;
        // 0x22e9cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e9c8) {
            ctx->pc = 0x22EA14u;
            goto label_22ea14;
        }
    }
    ctx->pc = 0x22E9D0u;
    // 0x22e9d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e9d4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E9D4u;
    {
        const bool branch_taken_0x22e9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e9d4) {
            ctx->pc = 0x22E9FCu;
            goto label_22e9fc;
        }
    }
    ctx->pc = 0x22E9DCu;
    // 0x22e9dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e9e0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E9E0u;
    {
        const bool branch_taken_0x22e9e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e9e0) {
            ctx->pc = 0x22E9FCu;
            goto label_22e9fc;
        }
    }
    ctx->pc = 0x22E9E8u;
    // 0x22e9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e9ec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E9ECu;
    {
        const bool branch_taken_0x22e9ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e9ec) {
            ctx->pc = 0x22E9FCu;
            goto label_22e9fc;
        }
    }
    ctx->pc = 0x22E9F4u;
    // 0x22e9f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22E9F4u;
    {
        const bool branch_taken_0x22e9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e9f4) {
            ctx->pc = 0x22EA2Cu;
            goto label_22ea2c;
        }
    }
    ctx->pc = 0x22E9FCu;
label_22e9fc:
    // 0x22e9fc: 0xc089f60  jal         func_227D80
    ctx->pc = 0x22E9FCu;
    SET_GPR_U32(ctx, 31, 0x22EA04u);
    ctx->pc = 0x227D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D80u, 0x22E9FCu, 0x22EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA04u;
label_22ea04:
    // 0x22ea04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EA04u;
    {
        const bool branch_taken_0x22ea04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ea04) {
            ctx->pc = 0x22EA14u;
            goto label_22ea14;
        }
    }
    ctx->pc = 0x22EA0Cu;
    // 0x22ea0c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x22ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x22ea10: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x22ea10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_22ea14:
    // 0x22ea14: 0xc089fd8  jal         func_227F60
    ctx->pc = 0x22EA14u;
    SET_GPR_U32(ctx, 31, 0x22EA1Cu);
    ctx->pc = 0x227F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227F60u, 0x22EA14u, 0x22EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA1Cu;
label_22ea1c:
    // 0x22ea1c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x22EA1Cu;
    {
        const bool branch_taken_0x22ea1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ea1c) {
            ctx->pc = 0x22EB28u;
            goto label_22eb28;
        }
    }
    ctx->pc = 0x22EA24u;
label_22ea24:
    // 0x22ea24: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x22ea24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x22ea28: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x22ea28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_22ea2c:
    // 0x22ea2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ea30: 0x27a4005d  addiu       $a0, $sp, 0x5D
    ctx->pc = 0x22ea30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 93));
    // 0x22ea34: 0x9042235b  lbu         $v0, 0x235B($v0)
    ctx->pc = 0x22ea34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x22ea38: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22ea3c: 0xa3a0005c  sb          $zero, 0x5C($sp)
    ctx->pc = 0x22ea3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ea40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22ea40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea44: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x22EA44u;
    {
        const bool branch_taken_0x22ea44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x22EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA44u;
        // 0x22ea48: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ea44) {
            ctx->pc = 0x22EB64u;
            goto label_22eb64;
        }
    }
    ctx->pc = 0x22EA4Cu;
    // 0x22ea4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ea50: 0x9042235c  lbu         $v0, 0x235C($v0)
    ctx->pc = 0x22ea50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x22ea54: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EA54u;
    {
        const bool branch_taken_0x22ea54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ea54) {
            ctx->pc = 0x22EA64u;
            goto label_22ea64;
        }
    }
    ctx->pc = 0x22EA5Cu;
    // 0x22ea5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ea60: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x22ea60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_22ea64:
    // 0x22ea64: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x22ea64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x22ea68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ea68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea6c: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x22ea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
    // 0x22ea70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22ea74:
    // 0x22ea74: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x22ea74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x22ea78: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x22ea78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x22ea7c: 0x5420003c  bnel        $at, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x22EA7Cu;
    {
        const bool branch_taken_0x22ea7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ea7c) {
            ctx->pc = 0x22EA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EA7Cu;
            // 0x22ea80: 0x5d1021  addu        $v0, $v0, $sp (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EB70u;
            goto label_22eb70;
        }
    }
    ctx->pc = 0x22EA84u;
    // 0x22ea84: 0x0  nop
    ctx->pc = 0x22ea84u;
    // NOP
label_22ea88:
    // 0x22ea88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22ea88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22ea8c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x22ea8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x22ea90: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x22EA90u;
    {
        const bool branch_taken_0x22ea90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA90u;
        // 0x22ea94: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ea90) {
            ctx->pc = 0x22EA74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea74;
        }
    }
    ctx->pc = 0x22EA98u;
    // 0x22ea98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22ea98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea9c: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x22ea9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22eaa0: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x22EAA0u;
    {
        const bool branch_taken_0x22eaa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eaa0) {
            ctx->pc = 0x22EBA8u;
            goto label_22eba8;
        }
    }
    ctx->pc = 0x22EAA8u;
label_22eaa8:
    // 0x22eaa8: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x22eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x22eaac: 0x9042005c  lbu         $v0, 0x5C($v0)
    ctx->pc = 0x22eaacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x22eab0: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x22EAB0u;
    {
        const bool branch_taken_0x22eab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eab0) {
            ctx->pc = 0x22EB78u;
            goto label_22eb78;
        }
    }
    ctx->pc = 0x22EAB8u;
label_22eab8:
    // 0x22eab8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22eab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22eabc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x22eabcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22eac0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22EAC0u;
    {
        const bool branch_taken_0x22eac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eac0) {
            ctx->pc = 0x22EAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22EAC8u;
    // 0x22eac8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x22EAC8u;
    {
        const bool branch_taken_0x22eac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eac8) {
            ctx->pc = 0x22EBA8u;
            goto label_22eba8;
        }
    }
    ctx->pc = 0x22EAD0u;
label_22ead0:
    // 0x22ead0: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x22EAD0u;
    {
        const bool branch_taken_0x22ead0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ead0) {
            ctx->pc = 0x22EB00u;
            goto label_22eb00;
        }
    }
    ctx->pc = 0x22EAD8u;
    // 0x22ead8: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x22ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x22eadc: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x22eadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x22eae0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22EAE0u;
    {
        const bool branch_taken_0x22eae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eae0) {
            ctx->pc = 0x22EB00u;
            goto label_22eb00;
        }
    }
    ctx->pc = 0x22EAE8u;
    // 0x22eae8: 0xc0a1da0  jal         func_287680
    ctx->pc = 0x22EAE8u;
    SET_GPR_U32(ctx, 31, 0x22EAF0u);
    ctx->pc = 0x287680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287680u, 0x22EAE8u, 0x22EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EAF0u;
label_22eaf0:
    // 0x22eaf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EAF0u;
    {
        const bool branch_taken_0x22eaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eaf0) {
            ctx->pc = 0x22EB00u;
            goto label_22eb00;
        }
    }
    ctx->pc = 0x22EAF8u;
    // 0x22eaf8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x22eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x22eafc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x22eafcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_22eb00:
    // 0x22eb00: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x22EB00u;
    {
        const bool branch_taken_0x22eb00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb00) {
            ctx->pc = 0x22EB14u;
            goto label_22eb14;
        }
    }
    ctx->pc = 0x22EB08u;
    // 0x22eb08: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x22eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22eb0c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x22eb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x22eb10: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x22eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_22eb14:
    // 0x22eb14: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x22eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x22eb18: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x22eb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x22eb1c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x22eb1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22eb20: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x22EB20u;
    {
        const bool branch_taken_0x22eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB20u;
        // 0x22eb24: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb20) {
            ctx->pc = 0x22EBE8u;
            goto label_22ebe8;
        }
    }
    ctx->pc = 0x22EB28u;
label_22eb28:
    // 0x22eb28: 0xc089f9c  jal         func_227E70
    ctx->pc = 0x22EB28u;
    SET_GPR_U32(ctx, 31, 0x22EB30u);
    ctx->pc = 0x227E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227E70u, 0x22EB28u, 0x22EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB30u;
label_22eb30:
    // 0x22eb30: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x22EB30u;
    {
        const bool branch_taken_0x22eb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eb30) {
            ctx->pc = 0x22EA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea24;
        }
    }
    ctx->pc = 0x22EB38u;
    // 0x22eb38: 0xc089e5c  jal         func_227970
    ctx->pc = 0x22EB38u;
    SET_GPR_U32(ctx, 31, 0x22EB40u);
    ctx->pc = 0x227970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227970u, 0x22EB38u, 0x22EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB40u;
label_22eb40:
    // 0x22eb40: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x22EB40u;
    {
        const bool branch_taken_0x22eb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eb40) {
            ctx->pc = 0x22EA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea24;
        }
    }
    ctx->pc = 0x22EB48u;
    // 0x22eb48: 0xc089e0c  jal         func_227830
    ctx->pc = 0x22EB48u;
    SET_GPR_U32(ctx, 31, 0x22EB50u);
    ctx->pc = 0x227830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227830u, 0x22EB48u, 0x22EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB50u;
label_22eb50:
    // 0x22eb50: 0x1040ffb6  beqz        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x22EB50u;
    {
        const bool branch_taken_0x22eb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb50) {
            ctx->pc = 0x22EA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea2c;
        }
    }
    ctx->pc = 0x22EB58u;
    // 0x22eb58: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x22eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x22eb5c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x22EB5Cu;
    {
        const bool branch_taken_0x22eb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB5Cu;
        // 0x22eb60: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb5c) {
            ctx->pc = 0x22EA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea2c;
        }
    }
    ctx->pc = 0x22EB64u;
label_22eb64:
    // 0x22eb64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eb68: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x22EB68u;
    {
        const bool branch_taken_0x22eb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB68u;
        // 0x22eb6c: 0xa3a2005c  sb          $v0, 0x5C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb68) {
            ctx->pc = 0x22EA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea64;
        }
    }
    ctx->pc = 0x22EB70u;
label_22eb70:
    // 0x22eb70: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x22EB70u;
    {
        const bool branch_taken_0x22eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB70u;
        // 0x22eb74: 0xa043005c  sb          $v1, 0x5C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 92), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb70) {
            ctx->pc = 0x22EA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ea88;
        }
    }
    ctx->pc = 0x22EB78u;
label_22eb78:
    // 0x22eb78: 0xc0a1dd8  jal         func_287760
    ctx->pc = 0x22EB78u;
    SET_GPR_U32(ctx, 31, 0x22EB80u);
    ctx->pc = 0x22EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EB78u;
    // 0x22eb7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287760u, 0x22EB78u, 0x22EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB80u;
label_22eb80:
    // 0x22eb80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22eb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eb84: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22EB84u;
    {
        const bool branch_taken_0x22eb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22eb84) {
            ctx->pc = 0x22EBA0u;
            goto label_22eba0;
        }
    }
    ctx->pc = 0x22EB8Cu;
    // 0x22eb8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22EB8Cu;
    {
        const bool branch_taken_0x22eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb8c) {
            ctx->pc = 0x22EBA0u;
            goto label_22eba0;
        }
    }
    ctx->pc = 0x22EB94u;
    // 0x22eb94: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x22EB94u;
    {
        const bool branch_taken_0x22eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb94) {
            ctx->pc = 0x22EAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eab8;
        }
    }
    ctx->pc = 0x22EB9Cu;
    // 0x22eb9c: 0x0  nop
    ctx->pc = 0x22eb9cu;
    // NOP
label_22eba0:
    // 0x22eba0: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x22EBA0u;
    {
        const bool branch_taken_0x22eba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBA0u;
        // 0x22eba4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eba0) {
            ctx->pc = 0x22EAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eab8;
        }
    }
    ctx->pc = 0x22EBA8u;
label_22eba8:
    // 0x22eba8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x22ebac: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x22ebacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x22ebb0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22ebb4: 0x1062ffc6  beq         $v1, $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x22EBB4u;
    {
        const bool branch_taken_0x22ebb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebb4) {
            ctx->pc = 0x22EAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22EBBCu;
    // 0x22ebbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22ebc0: 0x1062ffc3  beq         $v1, $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x22EBC0u;
    {
        const bool branch_taken_0x22ebc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebc0) {
            ctx->pc = 0x22EAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22EBC8u;
    // 0x22ebc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ebcc: 0x1062ffc0  beq         $v1, $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x22EBCCu;
    {
        const bool branch_taken_0x22ebcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebcc) {
            ctx->pc = 0x22EAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22EBD4u;
    // 0x22ebd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ebd8: 0x1062ffbd  beq         $v1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x22EBD8u;
    {
        const bool branch_taken_0x22ebd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebd8) {
            ctx->pc = 0x22EAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22EBE0u;
    // 0x22ebe0: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x22EBE0u;
    {
        const bool branch_taken_0x22ebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ebe0) {
            ctx->pc = 0x22EB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eb00;
        }
    }
    ctx->pc = 0x22EBE8u;
label_22ebe8:
    // 0x22ebe8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22ebe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ebec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22ebecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ebf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ebf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ebf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ebf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ebf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ebf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ebfc: 0x3e00008  jr          $ra
    ctx->pc = 0x22EBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBFCu;
        // 0x22ec00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EC04u;
    // 0x22ec04: 0x0  nop
    ctx->pc = 0x22ec04u;
    // NOP
    // 0x22ec08: 0x0  nop
    ctx->pc = 0x22ec08u;
    // NOP
    // 0x22ec0c: 0x0  nop
    ctx->pc = 0x22ec0cu;
    // NOP
    ctx->pc = 0x22ec10u;
}
