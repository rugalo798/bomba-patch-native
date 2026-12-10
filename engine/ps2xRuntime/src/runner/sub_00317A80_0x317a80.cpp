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

// Function: sub_00317A80
// Address: 0x317a80 - 0x317ba0
void sub_00317A80_0x317a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317A80_0x317a80");
#endif

    switch (ctx->pc) {
        case 0x317ad0u: goto label_317ad0;
        case 0x317ae8u: goto label_317ae8;
        case 0x317af4u: goto label_317af4;
        case 0x317afcu: goto label_317afc;
        case 0x317b0cu: goto label_317b0c;
        case 0x317b1cu: goto label_317b1c;
        case 0x317b24u: goto label_317b24;
        case 0x317b30u: goto label_317b30;
        case 0x317b58u: goto label_317b58;
        case 0x317b78u: goto label_317b78;
        default: break;
    }

    ctx->pc = 0x317a80u;

    // 0x317a80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x317a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x317a84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x317a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x317a88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x317a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x317a8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x317a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x317a90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x317a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x317a94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x317a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317a98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x317a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317a9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x317a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x317aa0: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x317aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x317aa4: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x317aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x317aa8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x317aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x317aac: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x317aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x317ab0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x317ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x317ab4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x317ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x317ab8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x317ab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x317abc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x317abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x317ac0: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x317AC0u;
    {
        const bool branch_taken_0x317ac0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x317AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AC0u;
        // 0x317ac4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ac0) {
            ctx->pc = 0x317AD0u;
            goto label_317ad0;
        }
    }
    ctx->pc = 0x317AC8u;
    // 0x317ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x317AC8u;
    {
        const bool branch_taken_0x317ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AC8u;
        // 0x317acc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ac8) {
            ctx->pc = 0x317AD4u;
            goto label_317ad4;
        }
    }
    ctx->pc = 0x317AD0u;
label_317ad0:
    // 0x317ad0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x317ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_317ad4:
    // 0x317ad4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x317AD4u;
    {
        const bool branch_taken_0x317ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x317ad4) {
            ctx->pc = 0x317AF4u;
            goto label_317af4;
        }
    }
    ctx->pc = 0x317ADCu;
    // 0x317adc: 0x58600002  blezl       $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x317ADCu;
    {
        const bool branch_taken_0x317adc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x317adc) {
            ctx->pc = 0x317AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317ADCu;
            // 0x317ae0: 0x2462000b  addiu       $v0, $v1, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317AE8u;
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317AE4u;
    // 0x317ae4: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x317ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
label_317ae8:
    // 0x317ae8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x317ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x317aec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x317AECu;
    {
        const bool branch_taken_0x317aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AECu;
        // 0x317af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317aec) {
            ctx->pc = 0x317B78u;
            goto label_317b78;
        }
    }
    ctx->pc = 0x317AF4u;
label_317af4:
    // 0x317af4: 0xc0a1d30  jal         func_2874C0
    ctx->pc = 0x317AF4u;
    SET_GPR_U32(ctx, 31, 0x317AFCu);
    ctx->pc = 0x2874C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874C0u, 0x317AF4u, 0x317AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317AFCu;
label_317afc:
    // 0x317afc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x317AFCu;
    {
        const bool branch_taken_0x317afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317afc) {
            ctx->pc = 0x317B1Cu;
            goto label_317b1c;
        }
    }
    ctx->pc = 0x317B04u;
    // 0x317b04: 0xc0a1d14  jal         func_287450
    ctx->pc = 0x317B04u;
    SET_GPR_U32(ctx, 31, 0x317B0Cu);
    ctx->pc = 0x287450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287450u, 0x317B04u, 0x317B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B0Cu;
label_317b0c:
    // 0x317b0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317B0Cu;
    {
        const bool branch_taken_0x317b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317b0c) {
            ctx->pc = 0x317B1Cu;
            goto label_317b1c;
        }
    }
    ctx->pc = 0x317B14u;
    // 0x317b14: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x317B14u;
    {
        const bool branch_taken_0x317b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B14u;
        // 0x317b18: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317b14) {
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B1Cu;
label_317b1c:
    // 0x317b1c: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x317B1Cu;
    SET_GPR_U32(ctx, 31, 0x317B24u);
    ctx->pc = 0x317B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B1Cu;
    // 0x317b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317B1Cu, 0x317B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B24u;
label_317b24:
    // 0x317b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317b28: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x317B28u;
    SET_GPR_U32(ctx, 31, 0x317B30u);
    ctx->pc = 0x317B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B28u;
    // 0x317b2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317B28u, 0x317B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B30u;
label_317b30:
    // 0x317b30: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x317B30u;
    {
        const bool branch_taken_0x317b30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x317b30) {
            ctx->pc = 0x317B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317B30u;
            // 0x317b34: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317B58u;
            goto label_317b58;
        }
    }
    ctx->pc = 0x317B38u;
    // 0x317b38: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x317b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x317b3c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x317b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x317b40: 0x5420ffe9  bnel        $at, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x317B40u;
    {
        const bool branch_taken_0x317b40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x317b40) {
            ctx->pc = 0x317B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317B40u;
            // 0x317b44: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B48u;
    // 0x317b48: 0x5602ffe7  bnel        $s0, $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x317B48u;
    {
        const bool branch_taken_0x317b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x317b48) {
            ctx->pc = 0x317B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317B48u;
            // 0x317b4c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B50u;
    // 0x317b50: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x317B50u;
    {
        const bool branch_taken_0x317b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B50u;
        // 0x317b54: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317b50) {
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B58u;
label_317b58:
    // 0x317b58: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x317b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x317b5c: 0x5420ffe2  bnel        $at, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x317B5Cu;
    {
        const bool branch_taken_0x317b5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x317b5c) {
            ctx->pc = 0x317B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317B5Cu;
            // 0x317b60: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B64u;
    // 0x317b64: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x317b64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x317b68: 0x5602ffdf  bnel        $s0, $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x317B68u;
    {
        const bool branch_taken_0x317b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x317b68) {
            ctx->pc = 0x317B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317B68u;
            // 0x317b6c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B70u;
    // 0x317b70: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x317B70u;
    {
        const bool branch_taken_0x317b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B70u;
        // 0x317b74: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317b70) {
            ctx->pc = 0x317AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317ae8;
        }
    }
    ctx->pc = 0x317B78u;
label_317b78:
    // 0x317b78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x317b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x317b7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x317b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x317b80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x317b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x317b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x317b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x317b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x317b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x317B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B8Cu;
        // 0x317b90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317B94u;
    // 0x317b94: 0x0  nop
    ctx->pc = 0x317b94u;
    // NOP
    // 0x317b98: 0x0  nop
    ctx->pc = 0x317b98u;
    // NOP
    // 0x317b9c: 0x0  nop
    ctx->pc = 0x317b9cu;
    // NOP
    ctx->pc = 0x317ba0u;
}
