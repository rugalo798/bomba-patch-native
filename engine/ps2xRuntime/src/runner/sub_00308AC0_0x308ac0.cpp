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

// Function: sub_00308AC0
// Address: 0x308ac0 - 0x308c30
void sub_00308AC0_0x308ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308AC0_0x308ac0");
#endif

    switch (ctx->pc) {
        case 0x308b10u: goto label_308b10;
        case 0x308b18u: goto label_308b18;
        case 0x308b50u: goto label_308b50;
        case 0x308b84u: goto label_308b84;
        case 0x308b90u: goto label_308b90;
        case 0x308b98u: goto label_308b98;
        case 0x308ba0u: goto label_308ba0;
        case 0x308bc8u: goto label_308bc8;
        case 0x308bd0u: goto label_308bd0;
        case 0x308bdcu: goto label_308bdc;
        case 0x308be4u: goto label_308be4;
        case 0x308c0cu: goto label_308c0c;
        case 0x308c14u: goto label_308c14;
        default: break;
    }

    ctx->pc = 0x308ac0u;

    // 0x308ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x308ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x308ac4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x308ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x308ac8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x308ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x308acc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x308accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x308ad0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x308ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x308ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x308ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308ad8: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x308ad8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x308adc: 0x5083002c  beql        $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x308ADCu;
    {
        const bool branch_taken_0x308adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x308adc) {
            ctx->pc = 0x308AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308ADCu;
            // 0x308ae0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B90u;
            goto label_308b90;
        }
    }
    ctx->pc = 0x308AE4u;
    // 0x308ae4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x308ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308ae8: 0x50820019  beql        $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x308AE8u;
    {
        const bool branch_taken_0x308ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x308ae8) {
            ctx->pc = 0x308AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308AE8u;
            // 0x308aec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B50u;
            goto label_308b50;
        }
    }
    ctx->pc = 0x308AF0u;
    // 0x308af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x308af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308af4: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x308AF4u;
    {
        const bool branch_taken_0x308af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x308af4) {
            ctx->pc = 0x308B18u;
            goto label_308b18;
        }
    }
    ctx->pc = 0x308AFCu;
    // 0x308afc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x308afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x308b00: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x308B00u;
    {
        const bool branch_taken_0x308b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b00) {
            ctx->pc = 0x308B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308B00u;
            // 0x308b04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B10u;
            goto label_308b10;
        }
    }
    ctx->pc = 0x308B08u;
    // 0x308b08: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x308B08u;
    {
        const bool branch_taken_0x308b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B08u;
        // 0x308b0c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b08) {
            ctx->pc = 0x308B84u;
            goto label_308b84;
        }
    }
    ctx->pc = 0x308B10u;
label_308b10:
    // 0x308b10: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x308B10u;
    {
        const bool branch_taken_0x308b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B10u;
        // 0x308b14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b10) {
            ctx->pc = 0x308B90u;
            goto label_308b90;
        }
    }
    ctx->pc = 0x308B18u;
label_308b18:
    // 0x308b18: 0x10a3001f  beq         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x308B18u;
    {
        const bool branch_taken_0x308b18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x308b18) {
            ctx->pc = 0x308B98u;
            goto label_308b98;
        }
    }
    ctx->pc = 0x308B20u;
    // 0x308b20: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x308b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x308b24: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x308B24u;
    {
        const bool branch_taken_0x308b24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b24) {
            ctx->pc = 0x308B98u;
            goto label_308b98;
        }
    }
    ctx->pc = 0x308B2Cu;
    // 0x308b2c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x308b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x308b30: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x308B30u;
    {
        const bool branch_taken_0x308b30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b30) {
            ctx->pc = 0x308B98u;
            goto label_308b98;
        }
    }
    ctx->pc = 0x308B38u;
    // 0x308b38: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x308b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x308b3c: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x308B3Cu;
    {
        const bool branch_taken_0x308b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b3c) {
            ctx->pc = 0x308B98u;
            goto label_308b98;
        }
    }
    ctx->pc = 0x308B44u;
    // 0x308b44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x308b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x308b48: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x308B48u;
    {
        const bool branch_taken_0x308b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B48u;
        // 0x308b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b48) {
            ctx->pc = 0x308B90u;
            goto label_308b90;
        }
    }
    ctx->pc = 0x308B50u;
label_308b50:
    // 0x308b50: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x308B50u;
    {
        const bool branch_taken_0x308b50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b50) {
            ctx->pc = 0x308BDCu;
            goto label_308bdc;
        }
    }
    ctx->pc = 0x308B58u;
    // 0x308b58: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x308b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x308b5c: 0x10a2001f  beq         $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x308B5Cu;
    {
        const bool branch_taken_0x308b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b5c) {
            ctx->pc = 0x308BDCu;
            goto label_308bdc;
        }
    }
    ctx->pc = 0x308B64u;
    // 0x308b64: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x308b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x308b68: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x308B68u;
    {
        const bool branch_taken_0x308b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b68) {
            ctx->pc = 0x308BDCu;
            goto label_308bdc;
        }
    }
    ctx->pc = 0x308B70u;
    // 0x308b70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x308b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x308b74: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x308B74u;
    {
        const bool branch_taken_0x308b74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x308b74) {
            ctx->pc = 0x308BDCu;
            goto label_308bdc;
        }
    }
    ctx->pc = 0x308B7Cu;
    // 0x308b7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x308B7Cu;
    {
        const bool branch_taken_0x308b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B7Cu;
        // 0x308b80: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b7c) {
            ctx->pc = 0x308B90u;
            goto label_308b90;
        }
    }
    ctx->pc = 0x308B84u;
label_308b84:
    // 0x308b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x308b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308b88: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x308B88u;
    {
        const bool branch_taken_0x308b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B88u;
        // 0x308b8c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b88) {
            ctx->pc = 0x308C1Cu;
            goto label_308c1c;
        }
    }
    ctx->pc = 0x308B90u;
label_308b90:
    // 0x308b90: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x308B90u;
    {
        const bool branch_taken_0x308b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308B90u;
        // 0x308b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308b90) {
            ctx->pc = 0x308C1Cu;
            goto label_308c1c;
        }
    }
    ctx->pc = 0x308B98u;
label_308b98:
    // 0x308b98: 0xc087b5c  jal         func_21ED70
    ctx->pc = 0x308B98u;
    SET_GPR_U32(ctx, 31, 0x308BA0u);
    ctx->pc = 0x21ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ED70u, 0x308B98u, 0x308BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308BA0u;
label_308ba0:
    // 0x308ba0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x308ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308ba4: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x308BA4u;
    {
        const bool branch_taken_0x308ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308ba4) {
            ctx->pc = 0x308BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BA4u;
            // 0x308ba8: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308BD0u;
            goto label_308bd0;
        }
    }
    ctx->pc = 0x308BACu;
    // 0x308bac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308bb0: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x308BB0u;
    {
        const bool branch_taken_0x308bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308bb0) {
            ctx->pc = 0x308BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BB0u;
            // 0x308bb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308BC8u;
            goto label_308bc8;
        }
    }
    ctx->pc = 0x308BB8u;
    // 0x308bb8: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x308BB8u;
    {
        const bool branch_taken_0x308bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308bb8) {
            ctx->pc = 0x308BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BB8u;
            // 0x308bbc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308BC0u;
    // 0x308bc0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x308BC0u;
    {
        const bool branch_taken_0x308bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308bc0) {
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308BC8u;
label_308bc8:
    // 0x308bc8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x308BC8u;
    {
        const bool branch_taken_0x308bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BC8u;
        // 0x308bcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308bc8) {
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308BD0u;
label_308bd0:
    // 0x308bd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x308bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308bd4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x308BD4u;
    {
        const bool branch_taken_0x308bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308BD4u;
        // 0x308bd8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308bd4) {
            ctx->pc = 0x308C1Cu;
            goto label_308c1c;
        }
    }
    ctx->pc = 0x308BDCu;
label_308bdc:
    // 0x308bdc: 0xc087b5c  jal         func_21ED70
    ctx->pc = 0x308BDCu;
    SET_GPR_U32(ctx, 31, 0x308BE4u);
    ctx->pc = 0x21ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ED70u, 0x308BDCu, 0x308BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308BE4u;
label_308be4:
    // 0x308be4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x308be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308be8: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x308BE8u;
    {
        const bool branch_taken_0x308be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308be8) {
            ctx->pc = 0x308BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BE8u;
            // 0x308bec: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308C14u;
            goto label_308c14;
        }
    }
    ctx->pc = 0x308BF0u;
    // 0x308bf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308bf4: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x308BF4u;
    {
        const bool branch_taken_0x308bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308bf4) {
            ctx->pc = 0x308BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BF4u;
            // 0x308bf8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308C0Cu;
            goto label_308c0c;
        }
    }
    ctx->pc = 0x308BFCu;
    // 0x308bfc: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x308BFCu;
    {
        const bool branch_taken_0x308bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308bfc) {
            ctx->pc = 0x308C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308BFCu;
            // 0x308c00: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308C04u;
    // 0x308c04: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x308C04u;
    {
        const bool branch_taken_0x308c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308c04) {
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308C0Cu;
label_308c0c:
    // 0x308c0c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x308C0Cu;
    {
        const bool branch_taken_0x308c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C0Cu;
        // 0x308c10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308c0c) {
            ctx->pc = 0x308B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308b90;
        }
    }
    ctx->pc = 0x308C14u;
label_308c14:
    // 0x308c14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x308c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308c18: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x308c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_308c1c:
    // 0x308c1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x308c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308c20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308c24: 0x3e00008  jr          $ra
    ctx->pc = 0x308C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308C24u;
        // 0x308c28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308C2Cu;
    // 0x308c2c: 0x0  nop
    ctx->pc = 0x308c2cu;
    // NOP
    ctx->pc = 0x308c30u;
}
