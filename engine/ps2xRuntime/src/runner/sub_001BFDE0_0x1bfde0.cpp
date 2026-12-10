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

// Function: sub_001BFDE0
// Address: 0x1bfde0 - 0x1c00a8
void sub_001BFDE0_0x1bfde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFDE0_0x1bfde0");
#endif

    switch (ctx->pc) {
        case 0x1bfe14u: goto label_1bfe14;
        case 0x1bfe7cu: goto label_1bfe7c;
        case 0x1bfed8u: goto label_1bfed8;
        case 0x1bfee4u: goto label_1bfee4;
        case 0x1bff30u: goto label_1bff30;
        case 0x1bff68u: goto label_1bff68;
        case 0x1bff8cu: goto label_1bff8c;
        case 0x1bff9cu: goto label_1bff9c;
        case 0x1c001cu: goto label_1c001c;
        case 0x1c0038u: goto label_1c0038;
        case 0x1c0070u: goto label_1c0070;
        case 0x1c0078u: goto label_1c0078;
        case 0x1c0088u: goto label_1c0088;
        default: break;
    }

    ctx->pc = 0x1bfde0u;

    // 0x1bfde0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bfde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bfde4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bfde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bfde8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bfde8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfdec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bfdecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfdf0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bfdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bfdf4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1bfdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1bfdf8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1bfdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1bfdfc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1bfdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1bfe00: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1bfe00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe04: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1bfe04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1bfe08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bfe08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bfe0c: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BFE0Cu;
    SET_GPR_U32(ctx, 31, 0x1BFE14u);
    ctx->pc = 0x1BFE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE0Cu;
    // 0x1bfe10: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BFE0Cu, 0x1BFE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE14u;
label_1bfe14:
    // 0x1bfe14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bfe14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1bfe18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1bfe1c: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x1bfe1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1bfe20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfe24: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfe24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfe28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfe28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfe2c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bfe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bfe30: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x1bfe30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1bfe34: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1bfe34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1bfe38: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfe38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfe3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bfe40: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1bfe40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1bfe44: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bfe44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bfe48: 0x10953e  dsrl32      $s2, $s0, 20
    ctx->pc = 0x1bfe48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) >> (32 + 20));
    // 0x1bfe4c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1bfe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1bfe50: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BFE50u;
    {
        const bool branch_taken_0x1bfe50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE50u;
        // 0x1bfe54: 0x26710014  addiu       $s1, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe50) {
            ctx->pc = 0x1BFE64u;
            goto label_1bfe64;
        }
    }
    ctx->pc = 0x1BFE58u;
    // 0x1bfe58: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1bfe58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1bfe5c: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1bfe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1bfe60: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bfe60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1bfe64:
    // 0x1bfe64: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x1bfe64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1bfe68: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1bfe68u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1bfe6c: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BFE6Cu;
    {
        const bool branch_taken_0x1bfe6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE6Cu;
        // 0x1bfe70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe6c) {
            ctx->pc = 0x1BFED8u;
            goto label_1bfed8;
        }
    }
    ctx->pc = 0x1BFE74u;
    // 0x1bfe74: 0xc06fd08  jal         func_1BF420
    ctx->pc = 0x1BFE74u;
    SET_GPR_U32(ctx, 31, 0x1BFE7Cu);
    ctx->pc = 0x1BFE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE74u;
    // 0x1bfe78: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF420u, 0x1BFE74u, 0x1BFE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE7Cu;
label_1bfe7c:
    // 0x1bfe7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bfe7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe80: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1BFE80u;
    {
        const bool branch_taken_0x1bfe80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE80u;
        // 0x1bfe84: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe80) {
            ctx->pc = 0x1BFEB0u;
            goto label_1bfeb0;
        }
    }
    ctx->pc = 0x1BFE88u;
    // 0x1bfe88: 0x52023  negu        $a0, $a1
    ctx->pc = 0x1bfe88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x1bfe8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1bfe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfe90: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x1bfe90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1bfe94: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1bfe94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bfe98: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1bfe98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1bfe9c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1bfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bfea0: 0xa21006  srlv        $v0, $v0, $a1
    ctx->pc = 0x1bfea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x1bfea4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BFEA4u;
    {
        const bool branch_taken_0x1bfea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFEA4u;
        // 0x1bfea8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfea4) {
            ctx->pc = 0x1BFEB8u;
            goto label_1bfeb8;
        }
    }
    ctx->pc = 0x1BFEACu;
    // 0x1bfeac: 0x0  nop
    ctx->pc = 0x1bfeacu;
    // NOP
label_1bfeb0:
    // 0x1bfeb0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bfeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfeb4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1bfeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1bfeb8:
    // 0x1bfeb8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1bfeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bfebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfec0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bfec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfec4: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1bfec4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1bfec8: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x1bfec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x1bfecc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bfeccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfed0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1BFED0u;
    {
        const bool branch_taken_0x1bfed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFED0u;
        // 0x1bfed4: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfed0) {
            ctx->pc = 0x1BFEF8u;
            goto label_1bfef8;
        }
    }
    ctx->pc = 0x1BFED8u;
label_1bfed8:
    // 0x1bfed8: 0x27a40004  addiu       $a0, $sp, 0x4
    ctx->pc = 0x1bfed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1bfedc: 0xc06fd08  jal         func_1BF420
    ctx->pc = 0x1BFEDCu;
    SET_GPR_U32(ctx, 31, 0x1BFEE4u);
    ctx->pc = 0x1BFEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFEDCu;
    // 0x1bfee0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF420u, 0x1BFEDCu, 0x1BFEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFEE4u;
label_1bfee4:
    // 0x1bfee4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bfee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfee8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1bfee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bfeec: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1bfeecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1bfef0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1bfef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1bfef4: 0xae640010  sw          $a0, 0x10($s3)
    ctx->pc = 0x1bfef4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
label_1bfef8:
    // 0x1bfef8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BFEF8u;
    {
        const bool branch_taken_0x1bfef8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFEF8u;
        // 0x1bfefc: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfef8) {
            ctx->pc = 0x1BFF18u;
            goto label_1bff18;
        }
    }
    ctx->pc = 0x1BFF00u;
    // 0x1bff00: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1bff00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1bff04: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1bff04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bff08: 0x2442fbcd  addiu       $v0, $v0, -0x433
    ctx->pc = 0x1bff08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966221));
    // 0x1bff0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1BFF0Cu;
    {
        const bool branch_taken_0x1bff0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF0Cu;
        // 0x1bff10: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff0c) {
            ctx->pc = 0x1BFF38u;
            goto label_1bff38;
        }
    }
    ctx->pc = 0x1BFF14u;
    // 0x1bff14: 0x0  nop
    ctx->pc = 0x1bff14u;
    // NOP
label_1bff18:
    // 0x1bff18: 0x24a3fbce  addiu       $v1, $a1, -0x432
    ctx->pc = 0x1bff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966222));
    // 0x1bff1c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1bff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1bff20: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1bff20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x1bff24: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1bff24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bff28: 0xc06fce8  jal         func_1BF3A0
    ctx->pc = 0x1BFF28u;
    SET_GPR_U32(ctx, 31, 0x1BFF30u);
    ctx->pc = 0x1BFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF28u;
    // 0x1bff2c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF3A0u, 0x1BFF28u, 0x1BFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF30u;
label_1bff30:
    // 0x1bff30: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1bff30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1bff34: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1bff34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1bff38:
    // 0x1bff38: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1bff38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1bff3c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1bff3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1bff40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bff44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1bff44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bff48: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1bff48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bff4c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1bff4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bff50: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1bff50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bff54: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1bff54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bff58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bff58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bff5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF5Cu;
        // 0x1bff60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFF64u;
    // 0x1bff64: 0x0  nop
    ctx->pc = 0x1bff64u;
    // NOP
label_1bff68:
    // 0x1bff68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bff68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bff6c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bff6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bff70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bff70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1bff74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff78: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bff7c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1bff7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1bff80: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bff84: 0xc06ff12  jal         func_1BFC48
    ctx->pc = 0x1BFF84u;
    SET_GPR_U32(ctx, 31, 0x1BFF8Cu);
    ctx->pc = 0x1BFF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF84u;
    // 0x1bff88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFC48u, 0x1BFF84u, 0x1BFF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF8Cu;
label_1bff8c:
    // 0x1bff8c: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x1bff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1bff90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bff90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff94: 0xc06ff12  jal         func_1BFC48
    ctx->pc = 0x1BFF94u;
    SET_GPR_U32(ctx, 31, 0x1BFF9Cu);
    ctx->pc = 0x1BFF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF94u;
    // 0x1bff98: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFC48u, 0x1BFF94u, 0x1BFF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF9Cu;
label_1bff9c:
    // 0x1bff9c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1bff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1bffa0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1bffa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bffa4: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1bffa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bffa8: 0x12283f  dsra32      $a1, $s2, 0
    ctx->pc = 0x1bffa8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1bffac: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1bffacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bffb0: 0x8383f  dsra32      $a3, $t0, 0
    ctx->pc = 0x1bffb0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1bffb4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bffb8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1bffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1bffbc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1bffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bffc0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1bffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bffc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bffc8: 0x22500  sll         $a0, $v0, 20
    ctx->pc = 0x1bffc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x1bffcc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1bffccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bffd0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1bffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bffd4: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x1bffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1bffd8: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BFFD8u;
    {
        const bool branch_taken_0x1bffd8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1BFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFD8u;
        // 0x1bffdc: 0x5283c  dsll32      $a1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffd8) {
            ctx->pc = 0x1BFFF8u;
            goto label_1bfff8;
        }
    }
    ctx->pc = 0x1BFFE0u;
    // 0x1bffe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bffe4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1bffe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1bffe8: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x1bffe8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x1bffec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BFFECu;
    {
        const bool branch_taken_0x1bffec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFECu;
        // 0x1bfff0: 0x2459025  or          $s2, $s2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffec) {
            ctx->pc = 0x1C000Cu;
            goto label_1c000c;
        }
    }
    ctx->pc = 0x1BFFF4u;
    // 0x1bfff4: 0x0  nop
    ctx->pc = 0x1bfff4u;
    // NOP
label_1bfff8:
    // 0x1bfff8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfffc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1bfffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1c0000: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c0000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c0004: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x1c0004u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1c0008: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1c0008u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
label_1c000c:
    // 0x1c000c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c000cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0010: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c0010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0014: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1C0014u;
    SET_GPR_U32(ctx, 31, 0x1C001Cu);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1C0014u, 0x1C001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C001Cu;
label_1c001c:
    // 0x1c001c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c001cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0020: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c0020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0024: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c0024u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0028: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c0028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c002c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C002Cu;
        // 0x1c0030: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0034u;
    // 0x1c0034: 0x0  nop
    ctx->pc = 0x1c0034u;
    // NOP
label_1c0038:
    // 0x1c0038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c003c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c003cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0040: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0044: 0x2a020018  slti        $v0, $s0, 0x18
    ctx->pc = 0x1c0044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1c0048: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1c0048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1c004c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1c004cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1c0050: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0050u;
    {
        const bool branch_taken_0x1c0050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0050u;
        // 0x1c0054: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0050) {
            ctx->pc = 0x1C0070u;
            goto label_1c0070;
        }
    }
    ctx->pc = 0x1C0058u;
    // 0x1c0058: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1c0058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1c005c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c005cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c0060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c0060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c0064: 0xdc4240c8  ld          $v0, 0x40C8($v0)
    ctx->pc = 0x1c0064u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 16584)));
    // 0x1c0068: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C0068u;
    {
        const bool branch_taken_0x1c0068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0068u;
        // 0x1c006c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0068) {
            ctx->pc = 0x1C009Cu;
            goto label_1c009c;
        }
    }
    ctx->pc = 0x1C0070u;
label_1c0070:
    // 0x1c0070: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0070u;
    {
        const bool branch_taken_0x1c0070 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1c0070) {
            ctx->pc = 0x1C0094u;
            goto label_1c0094;
        }
    }
    ctx->pc = 0x1C0078u;
label_1c0078:
    // 0x1c0078: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x1c0078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1c007c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1c007cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1c0080: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1C0080u;
    SET_GPR_U32(ctx, 31, 0x1C0088u);
    ctx->pc = 0x1C0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0080u;
    // 0x1c0084: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1C0080u, 0x1C0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0088u;
label_1c0088:
    // 0x1c0088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c008c: 0x1e00fffa  bgtz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C008Cu;
    {
        const bool branch_taken_0x1c008c = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1c008c) {
            ctx->pc = 0x1C0078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0078;
        }
    }
    ctx->pc = 0x1C0094u;
label_1c0094:
    // 0x1c0094: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c0094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c009c:
    // 0x1c009c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c009cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c00a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C00A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00A0u;
        // 0x1c00a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C00A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C00A8u;
}
