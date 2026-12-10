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

// Function: sub_00307AF0
// Address: 0x307af0 - 0x307c30
void sub_00307AF0_0x307af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307AF0_0x307af0");
#endif

    switch (ctx->pc) {
        case 0x307b24u: goto label_307b24;
        case 0x307b58u: goto label_307b58;
        case 0x307b78u: goto label_307b78;
        case 0x307b80u: goto label_307b80;
        case 0x307b88u: goto label_307b88;
        case 0x307b98u: goto label_307b98;
        case 0x307ba0u: goto label_307ba0;
        case 0x307ba8u: goto label_307ba8;
        case 0x307c04u: goto label_307c04;
        case 0x307c0cu: goto label_307c0c;
        case 0x307c14u: goto label_307c14;
        default: break;
    }

    ctx->pc = 0x307af0u;

    // 0x307af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x307af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x307af4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x307af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307af8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x307af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x307afc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x307afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x307b00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x307b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307b04: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x307b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x307b08: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x307B08u;
    {
        const bool branch_taken_0x307b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x307B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B08u;
        // 0x307b0c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b08) {
            ctx->pc = 0x307B24u;
            goto label_307b24;
        }
    }
    ctx->pc = 0x307B10u;
    // 0x307b10: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x307b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x307b14: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307B14u;
    {
        const bool branch_taken_0x307b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307b14) {
            ctx->pc = 0x307B24u;
            goto label_307b24;
        }
    }
    ctx->pc = 0x307B1Cu;
    // 0x307b1c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x307B1Cu;
    {
        const bool branch_taken_0x307b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B1Cu;
        // 0x307b20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b1c) {
            ctx->pc = 0x307C0Cu;
            goto label_307c0c;
        }
    }
    ctx->pc = 0x307B24u;
label_307b24:
    // 0x307b24: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x307b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307b28: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x307B28u;
    {
        const bool branch_taken_0x307b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307b28) {
            ctx->pc = 0x307B80u;
            goto label_307b80;
        }
    }
    ctx->pc = 0x307B30u;
    // 0x307b30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x307b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x307b34: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x307B34u;
    {
        const bool branch_taken_0x307b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307b34) {
            ctx->pc = 0x307B80u;
            goto label_307b80;
        }
    }
    ctx->pc = 0x307B3Cu;
    // 0x307b3c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x307b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x307b40: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x307B40u;
    {
        const bool branch_taken_0x307b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307b40) {
            ctx->pc = 0x307B80u;
            goto label_307b80;
        }
    }
    ctx->pc = 0x307B48u;
    // 0x307b48: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x307b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x307b4c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x307B4Cu;
    {
        const bool branch_taken_0x307b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307b4c) {
            ctx->pc = 0x307B80u;
            goto label_307b80;
        }
    }
    ctx->pc = 0x307B54u;
    // 0x307b54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x307b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307b58:
    // 0x307b58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x307b58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307b5c: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x307B5Cu;
    {
        const bool branch_taken_0x307b5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x307b5c) {
            ctx->pc = 0x307B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307B5Cu;
            // 0x307b60: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307B98u;
            goto label_307b98;
        }
    }
    ctx->pc = 0x307B64u;
    // 0x307b64: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x307b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x307b68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x307B68u;
    {
        const bool branch_taken_0x307b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307b68) {
            ctx->pc = 0x307BA0u;
            goto label_307ba0;
        }
    }
    ctx->pc = 0x307B70u;
    // 0x307b70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x307b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x307b74: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x307b74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_307b78:
    // 0x307b78: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x307B78u;
    {
        const bool branch_taken_0x307b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B78u;
        // 0x307b7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b78) {
            ctx->pc = 0x307C14u;
            goto label_307c14;
        }
    }
    ctx->pc = 0x307B80u;
label_307b80:
    // 0x307b80: 0xc08ac58  jal         func_22B160
    ctx->pc = 0x307B80u;
    SET_GPR_U32(ctx, 31, 0x307B88u);
    ctx->pc = 0x22B160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B160u, 0x307B80u, 0x307B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307B88u;
label_307b88:
    // 0x307b88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x307b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307b8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x307b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x307b90: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x307B90u;
    {
        const bool branch_taken_0x307b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B90u;
        // 0x307b94: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b90) {
            ctx->pc = 0x307B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b58;
        }
    }
    ctx->pc = 0x307B98u;
label_307b98:
    // 0x307b98: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x307B98u;
    {
        const bool branch_taken_0x307b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B98u;
        // 0x307b9c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b98) {
            ctx->pc = 0x307B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b78;
        }
    }
    ctx->pc = 0x307BA0u;
label_307ba0:
    // 0x307ba0: 0xc08aba4  jal         func_22AE90
    ctx->pc = 0x307BA0u;
    SET_GPR_U32(ctx, 31, 0x307BA8u);
    ctx->pc = 0x22AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AE90u, 0x307BA0u, 0x307BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307BA8u;
label_307ba8:
    // 0x307ba8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x307ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307bb0: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x307BB0u;
    {
        const bool branch_taken_0x307bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307bb0) {
            ctx->pc = 0x307BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307BB0u;
            // 0x307bb4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307C04u;
            goto label_307c04;
        }
    }
    ctx->pc = 0x307BB8u;
    // 0x307bb8: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x307bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x307bbc: 0x9224000d  lbu         $a0, 0xD($s1)
    ctx->pc = 0x307bbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x307bc0: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x307bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x307bc4: 0x500018  mult        $zero, $v0, $s0
    ctx->pc = 0x307bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x307bc8: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x307bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x307bcc: 0x0  nop
    ctx->pc = 0x307bccu;
    // NOP
    // 0x307bd0: 0x1010  mfhi        $v0
    ctx->pc = 0x307bd0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x307bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x307bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x307bd8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x307bd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x307bdc: 0x1812  mflo        $v1
    ctx->pc = 0x307bdcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x307be0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x307be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307be4: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x307be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x307be8: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x307be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x307bec: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x307becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x307bf0: 0x1462ffe1  bne         $v1, $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x307BF0u;
    {
        const bool branch_taken_0x307bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x307bf0) {
            ctx->pc = 0x307B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b78;
        }
    }
    ctx->pc = 0x307BF8u;
    // 0x307bf8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x307bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x307bfc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x307BFCu;
    {
        const bool branch_taken_0x307bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307BFCu;
        // 0x307c00: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307bfc) {
            ctx->pc = 0x307B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b78;
        }
    }
    ctx->pc = 0x307C04u;
label_307c04:
    // 0x307c04: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x307C04u;
    {
        const bool branch_taken_0x307c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C04u;
        // 0x307c08: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c04) {
            ctx->pc = 0x307B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b78;
        }
    }
    ctx->pc = 0x307C0Cu;
label_307c0c:
    // 0x307c0c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x307C0Cu;
    {
        const bool branch_taken_0x307c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C0Cu;
        // 0x307c10: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c0c) {
            ctx->pc = 0x307B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307b78;
        }
    }
    ctx->pc = 0x307C14u;
label_307c14:
    // 0x307c14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x307c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307c1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x307c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307c20: 0x3e00008  jr          $ra
    ctx->pc = 0x307C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C20u;
        // 0x307c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307C28u;
    // 0x307c28: 0x0  nop
    ctx->pc = 0x307c28u;
    // NOP
    // 0x307c2c: 0x0  nop
    ctx->pc = 0x307c2cu;
    // NOP
    ctx->pc = 0x307c30u;
}
