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

// Function: sub_002ECE30
// Address: 0x2ece30 - 0x2ecff0
void sub_002ECE30_0x2ece30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECE30_0x2ece30");
#endif

    switch (ctx->pc) {
        case 0x2ece48u: goto label_2ece48;
        case 0x2ece78u: goto label_2ece78;
        case 0x2ecea0u: goto label_2ecea0;
        case 0x2eced0u: goto label_2eced0;
        case 0x2ecef8u: goto label_2ecef8;
        case 0x2ecf28u: goto label_2ecf28;
        case 0x2ecf50u: goto label_2ecf50;
        case 0x2ecf80u: goto label_2ecf80;
        case 0x2ecfa8u: goto label_2ecfa8;
        case 0x2ecfd8u: goto label_2ecfd8;
        default: break;
    }

    ctx->pc = 0x2ece30u;

    // 0x2ece30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ece30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ece34: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ece34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ece38: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECE38u;
    {
        const bool branch_taken_0x2ece38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ece38) {
            ctx->pc = 0x2ECE88u;
            goto label_2ece88;
        }
    }
    ctx->pc = 0x2ECE40u;
    // 0x2ece40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ece40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ece44: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ece44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ece48:
    // 0x2ece48: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ece48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ece4c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ECE4Cu;
    {
        const bool branch_taken_0x2ece4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ece4c) {
            ctx->pc = 0x2ECE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECE4Cu;
            // 0x2ece50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECE78u;
            goto label_2ece78;
        }
    }
    ctx->pc = 0x2ECE54u;
    // 0x2ece54: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ece54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ece58: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ece58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ece5c: 0x2463cd30  addiu       $v1, $v1, -0x32D0
    ctx->pc = 0x2ece5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954288));
    // 0x2ece60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ece60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ece64: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ece64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ece68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ece68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ece6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ece6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ece70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ECE70u;
    {
        const bool branch_taken_0x2ece70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE70u;
        // 0x2ece74: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ece70) {
            ctx->pc = 0x2ECE88u;
            goto label_2ece88;
        }
    }
    ctx->pc = 0x2ECE78u;
label_2ece78:
    // 0x2ece78: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ece78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ece7c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ECE7Cu;
    {
        const bool branch_taken_0x2ece7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE7Cu;
        // 0x2ece80: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ece7c) {
            ctx->pc = 0x2ECE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ece48;
        }
    }
    ctx->pc = 0x2ECE84u;
    // 0x2ece84: 0x0  nop
    ctx->pc = 0x2ece84u;
    // NOP
label_2ece88:
    // 0x2ece88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ece88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ece8c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ece8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ece90: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECE90u;
    {
        const bool branch_taken_0x2ece90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ece90) {
            ctx->pc = 0x2ECEE0u;
            goto label_2ecee0;
        }
    }
    ctx->pc = 0x2ECE98u;
    // 0x2ece98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ece98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ece9c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ece9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecea0:
    // 0x2ecea0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ecea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ecea4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ECEA4u;
    {
        const bool branch_taken_0x2ecea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecea4) {
            ctx->pc = 0x2ECEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECEA4u;
            // 0x2ecea8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECED0u;
            goto label_2eced0;
        }
    }
    ctx->pc = 0x2ECEACu;
    // 0x2eceac: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2eceacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2eceb0: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2eceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2eceb4: 0x2463cd00  addiu       $v1, $v1, -0x3300
    ctx->pc = 0x2eceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954240));
    // 0x2eceb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ecebc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ecebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ecec0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecec4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ecec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ecec8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ECEC8u;
    {
        const bool branch_taken_0x2ecec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEC8u;
        // 0x2ececc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecec8) {
            ctx->pc = 0x2ECEE0u;
            goto label_2ecee0;
        }
    }
    ctx->pc = 0x2ECED0u;
label_2eced0:
    // 0x2eced0: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2eced0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2eced4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ECED4u;
    {
        const bool branch_taken_0x2eced4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECED4u;
        // 0x2eced8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eced4) {
            ctx->pc = 0x2ECEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecea0;
        }
    }
    ctx->pc = 0x2ECEDCu;
    // 0x2ecedc: 0x0  nop
    ctx->pc = 0x2ecedcu;
    // NOP
label_2ecee0:
    // 0x2ecee0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecee4: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ecee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecee8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECEE8u;
    {
        const bool branch_taken_0x2ecee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecee8) {
            ctx->pc = 0x2ECF38u;
            goto label_2ecf38;
        }
    }
    ctx->pc = 0x2ECEF0u;
    // 0x2ecef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ecef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ecef4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ecef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecef8:
    // 0x2ecef8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ecef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ecefc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ECEFCu;
    {
        const bool branch_taken_0x2ecefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecefc) {
            ctx->pc = 0x2ECF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECEFCu;
            // 0x2ecf00: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECF28u;
            goto label_2ecf28;
        }
    }
    ctx->pc = 0x2ECF04u;
    // 0x2ecf04: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ecf04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ecf08: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ecf08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ecf0c: 0x2463ccc0  addiu       $v1, $v1, -0x3340
    ctx->pc = 0x2ecf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954176));
    // 0x2ecf10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ecf14: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ecf14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ecf18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecf1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ecf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ecf20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ECF20u;
    {
        const bool branch_taken_0x2ecf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF20u;
        // 0x2ecf24: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf20) {
            ctx->pc = 0x2ECF38u;
            goto label_2ecf38;
        }
    }
    ctx->pc = 0x2ECF28u;
label_2ecf28:
    // 0x2ecf28: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ecf28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecf2c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ECF2Cu;
    {
        const bool branch_taken_0x2ecf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF2Cu;
        // 0x2ecf30: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf2c) {
            ctx->pc = 0x2ECEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecef8;
        }
    }
    ctx->pc = 0x2ECF34u;
    // 0x2ecf34: 0x0  nop
    ctx->pc = 0x2ecf34u;
    // NOP
label_2ecf38:
    // 0x2ecf38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecf3c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ecf3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecf40: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECF40u;
    {
        const bool branch_taken_0x2ecf40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecf40) {
            ctx->pc = 0x2ECF90u;
            goto label_2ecf90;
        }
    }
    ctx->pc = 0x2ECF48u;
    // 0x2ecf48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ecf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ecf4c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ecf4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecf50:
    // 0x2ecf50: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ecf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ecf54: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ECF54u;
    {
        const bool branch_taken_0x2ecf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecf54) {
            ctx->pc = 0x2ECF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECF54u;
            // 0x2ecf58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECF80u;
            goto label_2ecf80;
        }
    }
    ctx->pc = 0x2ECF5Cu;
    // 0x2ecf5c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ecf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ecf60: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ecf60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ecf64: 0x2463cc40  addiu       $v1, $v1, -0x33C0
    ctx->pc = 0x2ecf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954048));
    // 0x2ecf68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ecf6c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ecf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ecf70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecf74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ecf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ecf78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ECF78u;
    {
        const bool branch_taken_0x2ecf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF78u;
        // 0x2ecf7c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf78) {
            ctx->pc = 0x2ECF90u;
            goto label_2ecf90;
        }
    }
    ctx->pc = 0x2ECF80u;
label_2ecf80:
    // 0x2ecf80: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ecf80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecf84: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ECF84u;
    {
        const bool branch_taken_0x2ecf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF84u;
        // 0x2ecf88: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf84) {
            ctx->pc = 0x2ECF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecf50;
        }
    }
    ctx->pc = 0x2ECF8Cu;
    // 0x2ecf8c: 0x0  nop
    ctx->pc = 0x2ecf8cu;
    // NOP
label_2ecf90:
    // 0x2ecf90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecf94: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ecf94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecf98: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECF98u;
    {
        const bool branch_taken_0x2ecf98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecf98) {
            ctx->pc = 0x2ECFE8u;
            goto label_2ecfe8;
        }
    }
    ctx->pc = 0x2ECFA0u;
    // 0x2ecfa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ecfa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ecfa4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ecfa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecfa8:
    // 0x2ecfa8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ecfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ecfac: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ECFACu;
    {
        const bool branch_taken_0x2ecfac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecfac) {
            ctx->pc = 0x2ECFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECFACu;
            // 0x2ecfb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECFD8u;
            goto label_2ecfd8;
        }
    }
    ctx->pc = 0x2ECFB4u;
    // 0x2ecfb4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ecfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ecfb8: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ecfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ecfbc: 0x2463cca0  addiu       $v1, $v1, -0x3360
    ctx->pc = 0x2ecfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954144));
    // 0x2ecfc0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ecfc4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ecfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ecfc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ecfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ecfcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ecfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ecfd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ECFD0u;
    {
        const bool branch_taken_0x2ecfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFD0u;
        // 0x2ecfd4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfd0) {
            ctx->pc = 0x2ECFE8u;
            goto label_2ecfe8;
        }
    }
    ctx->pc = 0x2ECFD8u;
label_2ecfd8:
    // 0x2ecfd8: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ecfd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ecfdc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ECFDCu;
    {
        const bool branch_taken_0x2ecfdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFDCu;
        // 0x2ecfe0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfdc) {
            ctx->pc = 0x2ECFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecfa8;
        }
    }
    ctx->pc = 0x2ECFE4u;
    // 0x2ecfe4: 0x0  nop
    ctx->pc = 0x2ecfe4u;
    // NOP
label_2ecfe8:
    // 0x2ecfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFE8u;
        // 0x2ecfec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECFF0u;
}
