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

// Function: sub_00248AD0
// Address: 0x248ad0 - 0x248d50
void sub_00248AD0_0x248ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248AD0_0x248ad0");
#endif

    switch (ctx->pc) {
        case 0x248afcu: goto label_248afc;
        case 0x248b08u: goto label_248b08;
        case 0x248b54u: goto label_248b54;
        case 0x248b6cu: goto label_248b6c;
        case 0x248b74u: goto label_248b74;
        case 0x248ba0u: goto label_248ba0;
        case 0x248bc0u: goto label_248bc0;
        case 0x248c1cu: goto label_248c1c;
        case 0x248c38u: goto label_248c38;
        case 0x248c58u: goto label_248c58;
        case 0x248c9cu: goto label_248c9c;
        case 0x248cccu: goto label_248ccc;
        case 0x248cecu: goto label_248cec;
        case 0x248d34u: goto label_248d34;
        default: break;
    }

    ctx->pc = 0x248ad0u;

    // 0x248ad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x248ad4: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x248ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x248ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x248ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x248adc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x248adcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x248ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x248ae4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x248ae4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ae8: 0xaf809e58  sw          $zero, -0x61A8($gp)
    ctx->pc = 0x248ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942296), GPR_U32(ctx, 0));
    // 0x248aec: 0x25083df0  addiu       $t0, $t0, 0x3DF0
    ctx->pc = 0x248aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15856));
    // 0x248af0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x248af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248af4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x248af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248af8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x248af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_248afc:
    // 0x248afc: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x248afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x248b00: 0x5480007a  bnel        $a0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x248B00u;
    {
        const bool branch_taken_0x248b00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x248b00) {
            ctx->pc = 0x248B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248B00u;
            // 0x248b04: 0x3183c  dsll32      $v1, $v1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248CECu;
            goto label_248cec;
        }
    }
    ctx->pc = 0x248B08u;
label_248b08:
    // 0x248b08: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x248b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x248b0c: 0x14870008  bne         $a0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x248B0Cu;
    {
        const bool branch_taken_0x248b0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x248b0c) {
            ctx->pc = 0x248B30u;
            goto label_248b30;
        }
    }
    ctx->pc = 0x248B14u;
    // 0x248b14: 0x8d04004c  lw          $a0, 0x4C($t0)
    ctx->pc = 0x248b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 76)));
    // 0x248b18: 0x14860005  bne         $a0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x248B18u;
    {
        const bool branch_taken_0x248b18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x248b18) {
            ctx->pc = 0x248B30u;
            goto label_248b30;
        }
    }
    ctx->pc = 0x248B20u;
    // 0x248b20: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x248b20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x248b24: 0xad00004c  sw          $zero, 0x4C($t0)
    ctx->pc = 0x248b24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 0));
    // 0x248b28: 0xad050044  sw          $a1, 0x44($t0)
    ctx->pc = 0x248b28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 5));
    // 0x248b2c: 0xad000048  sw          $zero, 0x48($t0)
    ctx->pc = 0x248b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 0));
label_248b30:
    // 0x248b30: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x248b30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x248b34: 0x2d240024  sltiu       $a0, $t1, 0x24
    ctx->pc = 0x248b34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x248b38: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x248B38u;
    {
        const bool branch_taken_0x248b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x248B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B38u;
        // 0x248b3c: 0x2508005c  addiu       $t0, $t0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b38) {
            ctx->pc = 0x248AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248afc;
        }
    }
    ctx->pc = 0x248B40u;
    // 0x248b40: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x248b40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x248b44: 0xaf809e70  sw          $zero, -0x6190($gp)
    ctx->pc = 0x248b44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942320), GPR_U32(ctx, 0));
    // 0x248b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x248b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b4c: 0x24c63df0  addiu       $a2, $a2, 0x3DF0
    ctx->pc = 0x248b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15856));
    // 0x248b50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x248b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_248b54:
    // 0x248b54: 0x8cc30048  lw          $v1, 0x48($a2)
    ctx->pc = 0x248b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x248b58: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248B58u;
    {
        const bool branch_taken_0x248b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x248b58) {
            ctx->pc = 0x248B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248B58u;
            // 0x248b5c: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248B74u;
            goto label_248b74;
        }
    }
    ctx->pc = 0x248B60u;
    // 0x248b60: 0x8f839e8c  lw          $v1, -0x6174($gp)
    ctx->pc = 0x248b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942348)));
    // 0x248b64: 0x14600066  bnez        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x248B64u;
    {
        const bool branch_taken_0x248b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248b64) {
            ctx->pc = 0x248D00u;
            goto label_248d00;
        }
    }
    ctx->pc = 0x248B6Cu;
label_248b6c:
    // 0x248b6c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x248B6Cu;
    {
        const bool branch_taken_0x248b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B6Cu;
        // 0x248b70: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b6c) {
            ctx->pc = 0x248D38u;
            goto label_248d38;
        }
    }
    ctx->pc = 0x248B74u;
label_248b74:
    // 0x248b74: 0x24c6005c  addiu       $a2, $a2, 0x5C
    ctx->pc = 0x248b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 92));
    // 0x248b78: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x248b78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x248b7c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x248b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248b80: 0x2ca30024  sltiu       $v1, $a1, 0x24
    ctx->pc = 0x248b80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x248b84: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x248B84u;
    {
        const bool branch_taken_0x248b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B84u;
        // 0x248b88: 0xaf859e70  sw          $a1, -0x6190($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942320), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b84) {
            ctx->pc = 0x248B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248b54;
        }
    }
    ctx->pc = 0x248B8Cu;
    // 0x248b8c: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x248b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x248b90: 0xaf809e70  sw          $zero, -0x6190($gp)
    ctx->pc = 0x248b90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942320), GPR_U32(ctx, 0));
    // 0x248b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x248b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b98: 0x24c63df0  addiu       $a2, $a2, 0x3DF0
    ctx->pc = 0x248b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15856));
    // 0x248b9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x248b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_248ba0:
    // 0x248ba0: 0x8cc30048  lw          $v1, 0x48($a2)
    ctx->pc = 0x248ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x248ba4: 0x54640049  bnel        $v1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x248BA4u;
    {
        const bool branch_taken_0x248ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x248ba4) {
            ctx->pc = 0x248BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248BA4u;
            // 0x248ba8: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248CCCu;
            goto label_248ccc;
        }
    }
    ctx->pc = 0x248BACu;
    // 0x248bac: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x248bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x248bb0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x248bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x248bb4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x248bb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x248bb8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x248BB8u;
    {
        const bool branch_taken_0x248bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BB8u;
        // 0x248bbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248bb8) {
            ctx->pc = 0x248BDCu;
            goto label_248bdc;
        }
    }
    ctx->pc = 0x248BC0u;
label_248bc0:
    // 0x248bc0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x248bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x248bc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x248bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x248bc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248bcc: 0x0  nop
    ctx->pc = 0x248bccu;
    // NOP
    // 0x248bd0: 0x0  nop
    ctx->pc = 0x248bd0u;
    // NOP
    // 0x248bd4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x248BD4u;
    {
        const bool branch_taken_0x248bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248bd4) {
            ctx->pc = 0x248BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248bc0;
        }
    }
    ctx->pc = 0x248BDCu;
label_248bdc:
    // 0x248bdc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x248bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x248be0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x248be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x248be4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x248be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x248be8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248bec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x248becu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248bf0: 0x24423df4  addiu       $v0, $v0, 0x3DF4
    ctx->pc = 0x248bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15860));
    // 0x248bf4: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x248bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x248bf8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x248bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248bfc: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x248bfcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248c00: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x248C00u;
    {
        const bool branch_taken_0x248c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C00u;
        // 0x248c04: 0xaf809e8c  sw          $zero, -0x6174($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942348), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c00) {
            ctx->pc = 0x248C58u;
            goto label_248c58;
        }
    }
    ctx->pc = 0x248C08u;
    // 0x248c08: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x248c08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x248c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x248c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c10: 0x2484bfa0  addiu       $a0, $a0, -0x4060
    ctx->pc = 0x248c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950816));
    // 0x248c14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x248C14u;
    SET_GPR_U32(ctx, 31, 0x248C1Cu);
    ctx->pc = 0x248C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C14u;
    // 0x248c18: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x248C14u, 0x248C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C1Cu;
label_248c1c:
    // 0x248c1c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248c20: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x248c20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x248c24: 0x24423df0  addiu       $v0, $v0, 0x3DF0
    ctx->pc = 0x248c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15856));
    // 0x248c28: 0x2484bfa0  addiu       $a0, $a0, -0x4060
    ctx->pc = 0x248c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950816));
    // 0x248c2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x248c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248c30: 0xc070482  jal         func_1C1208
    ctx->pc = 0x248C30u;
    SET_GPR_U32(ctx, 31, 0x248C38u);
    ctx->pc = 0x248C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C30u;
    // 0x248c34: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x248C30u, 0x248C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C38u;
label_248c38:
    // 0x248c38: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248c40: 0x24843e40  addiu       $a0, $a0, 0x3E40
    ctx->pc = 0x248c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15936));
    // 0x248c44: 0xaf839e50  sw          $v1, -0x61B0($gp)
    ctx->pc = 0x248c44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942288), GPR_U32(ctx, 3));
    // 0x248c48: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x248c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x248c4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x248c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248c50: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x248C50u;
    {
        const bool branch_taken_0x248c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C50u;
        // 0x248c54: 0xaf839eac  sw          $v1, -0x6154($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942380), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c50) {
            ctx->pc = 0x248C9Cu;
            goto label_248c9c;
        }
    }
    ctx->pc = 0x248C58u;
label_248c58:
    // 0x248c58: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248c5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248c60: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x248c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x248c64: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x248c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x248c68: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x248c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x248c6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x248c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248c70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x248c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248c74: 0x24a590e0  addiu       $a1, $a1, -0x6F20
    ctx->pc = 0x248c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938848));
    // 0x248c78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x248c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x248c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c80: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x248c80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x248c84: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248c88: 0x24423df0  addiu       $v0, $v0, 0x3DF0
    ctx->pc = 0x248c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15856));
    // 0x248c8c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x248c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248c90: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x248c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248c94: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x248C94u;
    SET_GPR_U32(ctx, 31, 0x248C9Cu);
    ctx->pc = 0x248C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C94u;
    // 0x248c98: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x248C94u, 0x248C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C9Cu;
label_248c9c:
    // 0x248c9c: 0x8f859e70  lw          $a1, -0x6190($gp)
    ctx->pc = 0x248c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942320)));
    // 0x248ca0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248ca4: 0x24633e38  addiu       $v1, $v1, 0x3E38
    ctx->pc = 0x248ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15928));
    // 0x248ca8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x248ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248cac: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x248cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x248cb0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x248cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x248cb4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x248cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248cb8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x248cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x248cbc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x248cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x248cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248cc4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x248CC4u;
    {
        const bool branch_taken_0x248cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CC4u;
        // 0x248cc8: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cc4) {
            ctx->pc = 0x248D34u;
            goto label_248d34;
        }
    }
    ctx->pc = 0x248CCCu;
label_248ccc:
    // 0x248ccc: 0x24c6005c  addiu       $a2, $a2, 0x5C
    ctx->pc = 0x248cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 92));
    // 0x248cd0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x248cd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x248cd4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x248cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248cd8: 0x2ca30024  sltiu       $v1, $a1, 0x24
    ctx->pc = 0x248cd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x248cdc: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x248CDCu;
    {
        const bool branch_taken_0x248cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CDCu;
        // 0x248ce0: 0xaf859e70  sw          $a1, -0x6190($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942320), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cdc) {
            ctx->pc = 0x248BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248ba0;
        }
    }
    ctx->pc = 0x248CE4u;
    // 0x248ce4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x248CE4u;
    {
        const bool branch_taken_0x248ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248ce4) {
            ctx->pc = 0x248D34u;
            goto label_248d34;
        }
    }
    ctx->pc = 0x248CECu;
label_248cec:
    // 0x248cec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x248cecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x248cf0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248cf4: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x248CF4u;
    {
        const bool branch_taken_0x248cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CF4u;
        // 0x248cf8: 0xaf839e58  sw          $v1, -0x61A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cf4) {
            ctx->pc = 0x248B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248b08;
        }
    }
    ctx->pc = 0x248CFCu;
    // 0x248cfc: 0x0  nop
    ctx->pc = 0x248cfcu;
    // NOP
label_248d00:
    // 0x248d00: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x248d00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x248d04: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x248d04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x248d08: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x248d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248d0c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x248d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x248d10: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x248d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x248d14: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x248d14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248d18: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248d1c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x248d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x248d20: 0x24633e38  addiu       $v1, $v1, 0x3E38
    ctx->pc = 0x248d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15928));
    // 0x248d24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x248d24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248d28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x248d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248d2c: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x248D2Cu;
    {
        const bool branch_taken_0x248d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D2Cu;
        // 0x248d30: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d2c) {
            ctx->pc = 0x248B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248b6c;
        }
    }
    ctx->pc = 0x248D34u;
label_248d34:
    // 0x248d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x248d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_248d38:
    // 0x248d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x248D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D3Cu;
        // 0x248d40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248D44u;
    // 0x248d44: 0x0  nop
    ctx->pc = 0x248d44u;
    // NOP
    // 0x248d48: 0x0  nop
    ctx->pc = 0x248d48u;
    // NOP
    // 0x248d4c: 0x0  nop
    ctx->pc = 0x248d4cu;
    // NOP
    ctx->pc = 0x248d50u;
}
