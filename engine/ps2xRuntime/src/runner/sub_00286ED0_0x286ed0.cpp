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

// Function: sub_00286ED0
// Address: 0x286ed0 - 0x2870f0
void sub_00286ED0_0x286ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286ED0_0x286ed0");
#endif

    switch (ctx->pc) {
        case 0x286ef8u: goto label_286ef8;
        case 0x286f30u: goto label_286f30;
        case 0x286f60u: goto label_286f60;
        case 0x286fa4u: goto label_286fa4;
        case 0x286fdcu: goto label_286fdc;
        case 0x28700cu: goto label_28700c;
        case 0x287014u: goto label_287014;
        case 0x28701cu: goto label_28701c;
        case 0x287074u: goto label_287074;
        case 0x28707cu: goto label_28707c;
        case 0x287084u: goto label_287084;
        case 0x2870dcu: goto label_2870dc;
        case 0x2870e4u: goto label_2870e4;
        default: break;
    }

    ctx->pc = 0x286ed0u;

    // 0x286ed0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286ed4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286ed8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286ED8u;
    {
        const bool branch_taken_0x286ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286ed8) {
            ctx->pc = 0x286EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286ED8u;
            // 0x286edc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286EE4u;
            goto label_286ee4;
        }
    }
    ctx->pc = 0x286EE0u;
    // 0x286ee0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286ee0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286ee4:
    // 0x286ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286ee8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286EE8u;
    {
        const bool branch_taken_0x286ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286ee8) {
            ctx->pc = 0x286EF8u;
            goto label_286ef8;
        }
    }
    ctx->pc = 0x286EF0u;
    // 0x286ef0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x286EF0u;
    {
        const bool branch_taken_0x286ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286EF0u;
        // 0x286ef4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ef0) {
            ctx->pc = 0x286F30u;
            goto label_286f30;
        }
    }
    ctx->pc = 0x286EF8u;
label_286ef8:
    // 0x286ef8: 0x4800046  bltz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x286EF8u;
    {
        const bool branch_taken_0x286ef8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286ef8) {
            ctx->pc = 0x287014u;
            goto label_287014;
        }
    }
    ctx->pc = 0x286F00u;
    // 0x286f00: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x286f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286f04: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x286F04u;
    {
        const bool branch_taken_0x286f04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286f04) {
            ctx->pc = 0x287014u;
            goto label_287014;
        }
    }
    ctx->pc = 0x286F0Cu;
    // 0x286f0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x286f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286f10: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286f14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x286f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286f18: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286f1c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x286f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x286f20: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x286f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286f24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x286f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x286f2c: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x286f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_286f30:
    // 0x286f30: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x286F30u;
    {
        const bool branch_taken_0x286f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286f30) {
            ctx->pc = 0x28701Cu;
            goto label_28701c;
        }
    }
    ctx->pc = 0x286F38u;
    // 0x286f38: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x286f38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x286f3c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x286F3Cu;
    {
        const bool branch_taken_0x286f3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286f3c) {
            ctx->pc = 0x286F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286F3Cu;
            // 0x286f40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286F60u;
            goto label_286f60;
        }
    }
    ctx->pc = 0x286F44u;
    // 0x286f44: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x286f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286f48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x286f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x286f4c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286f50: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x286f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x286f54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286f58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286f5c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x286f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_286f60:
    // 0x286f60: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286F60u;
    {
        const bool branch_taken_0x286f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286f60) {
            ctx->pc = 0x286F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286F60u;
            // 0x286f64: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286F6Cu;
            goto label_286f6c;
        }
    }
    ctx->pc = 0x286F68u;
    // 0x286f68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x286f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286f6c:
    // 0x286f6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x286f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x286f70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x286f74: 0x5462005b  bnel        $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x286F74u;
    {
        const bool branch_taken_0x286f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286f74) {
            ctx->pc = 0x286F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286F74u;
            // 0x286f78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2870E4u;
            goto label_2870e4;
        }
    }
    ctx->pc = 0x286F7Cu;
    // 0x286f7c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286f80: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286f84: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286F84u;
    {
        const bool branch_taken_0x286f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286f84) {
            ctx->pc = 0x286F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286F84u;
            // 0x286f88: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286F90u;
            goto label_286f90;
        }
    }
    ctx->pc = 0x286F8Cu;
    // 0x286f8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286f8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286f90:
    // 0x286f90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286f94: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286F94u;
    {
        const bool branch_taken_0x286f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286f94) {
            ctx->pc = 0x286FA4u;
            goto label_286fa4;
        }
    }
    ctx->pc = 0x286F9Cu;
    // 0x286f9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x286F9Cu;
    {
        const bool branch_taken_0x286f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F9Cu;
        // 0x286fa0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286f9c) {
            ctx->pc = 0x286FDCu;
            goto label_286fdc;
        }
    }
    ctx->pc = 0x286FA4u;
label_286fa4:
    // 0x286fa4: 0x4800035  bltz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x286FA4u;
    {
        const bool branch_taken_0x286fa4 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286fa4) {
            ctx->pc = 0x28707Cu;
            goto label_28707c;
        }
    }
    ctx->pc = 0x286FACu;
    // 0x286fac: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x286facu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286fb0: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x286FB0u;
    {
        const bool branch_taken_0x286fb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286fb0) {
            ctx->pc = 0x28707Cu;
            goto label_28707c;
        }
    }
    ctx->pc = 0x286FB8u;
    // 0x286fb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x286fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286fbc: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286fc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x286fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286fc4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286fc8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x286fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x286fcc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x286fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x286fd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x286fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x286fd8: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x286fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_286fdc:
    // 0x286fdc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x286FDCu;
    {
        const bool branch_taken_0x286fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286fdc) {
            ctx->pc = 0x287084u;
            goto label_287084;
        }
    }
    ctx->pc = 0x286FE4u;
    // 0x286fe4: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x286fe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x286fe8: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x286FE8u;
    {
        const bool branch_taken_0x286fe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286fe8) {
            ctx->pc = 0x286FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286FE8u;
            // 0x286fec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28700Cu;
            goto label_28700c;
        }
    }
    ctx->pc = 0x286FF0u;
    // 0x286ff0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x286ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286ff4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x286ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x286ff8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286ffc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x286ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x287000: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x287000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x287004: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x287004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x287008: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x287008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_28700c:
    // 0x28700c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x28700Cu;
    {
        const bool branch_taken_0x28700c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28700Cu;
        // 0x287010: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28700c) {
            ctx->pc = 0x2870E4u;
            goto label_2870e4;
        }
    }
    ctx->pc = 0x287014u;
label_287014:
    // 0x287014: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x287014u;
    {
        const bool branch_taken_0x287014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287014u;
        // 0x287018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287014) {
            ctx->pc = 0x286F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286f30;
        }
    }
    ctx->pc = 0x28701Cu;
label_28701c:
    // 0x28701c: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x28701Cu;
    {
        const bool branch_taken_0x28701c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x28701c) {
            ctx->pc = 0x287074u;
            goto label_287074;
        }
    }
    ctx->pc = 0x287024u;
    // 0x287024: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287028: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x28702c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x28702Cu;
    {
        const bool branch_taken_0x28702c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28702c) {
            ctx->pc = 0x287030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28702Cu;
            // 0x287030: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287038u;
            goto label_287038;
        }
    }
    ctx->pc = 0x287034u;
    // 0x287034: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287034u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287038:
    // 0x287038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28703c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28703Cu;
    {
        const bool branch_taken_0x28703c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28703c) {
            ctx->pc = 0x287040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28703Cu;
            // 0x287040: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28704Cu;
            goto label_28704c;
        }
    }
    ctx->pc = 0x287044u;
    // 0x287044: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x287044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x287048: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x287048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_28704c:
    // 0x28704c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x28704Cu;
    {
        const bool branch_taken_0x28704c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28704c) {
            ctx->pc = 0x287074u;
            goto label_287074;
        }
    }
    ctx->pc = 0x287054u;
    // 0x287054: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x287054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x287058: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x287058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28705c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x28705cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x287060: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x287060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x287064: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x287064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x287068: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x287068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28706c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x28706Cu;
    {
        const bool branch_taken_0x28706c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28706Cu;
        // 0x287070: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28706c) {
            ctx->pc = 0x286F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286f60;
        }
    }
    ctx->pc = 0x287074u;
label_287074:
    // 0x287074: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x287074u;
    {
        const bool branch_taken_0x287074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287074u;
        // 0x287078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287074) {
            ctx->pc = 0x286F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286f60;
        }
    }
    ctx->pc = 0x28707Cu;
label_28707c:
    // 0x28707c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x28707Cu;
    {
        const bool branch_taken_0x28707c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28707Cu;
        // 0x287080: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28707c) {
            ctx->pc = 0x286FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286fdc;
        }
    }
    ctx->pc = 0x287084u;
label_287084:
    // 0x287084: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x287084u;
    {
        const bool branch_taken_0x287084 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x287084) {
            ctx->pc = 0x2870DCu;
            goto label_2870dc;
        }
    }
    ctx->pc = 0x28708Cu;
    // 0x28708c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28708cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287090: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287094: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287094u;
    {
        const bool branch_taken_0x287094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287094) {
            ctx->pc = 0x287098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287094u;
            // 0x287098: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2870A0u;
            goto label_2870a0;
        }
    }
    ctx->pc = 0x28709Cu;
    // 0x28709c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28709cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2870a0:
    // 0x2870a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2870a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2870a4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2870A4u;
    {
        const bool branch_taken_0x2870a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2870a4) {
            ctx->pc = 0x2870A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2870A4u;
            // 0x2870a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2870B4u;
            goto label_2870b4;
        }
    }
    ctx->pc = 0x2870ACu;
    // 0x2870ac: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2870acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2870b0: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x2870b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_2870b4:
    // 0x2870b4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2870B4u;
    {
        const bool branch_taken_0x2870b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2870b4) {
            ctx->pc = 0x2870DCu;
            goto label_2870dc;
        }
    }
    ctx->pc = 0x2870BCu;
    // 0x2870bc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2870bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2870c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2870c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2870c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2870c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2870c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2870c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2870cc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2870ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2870d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2870d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2870d4: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2870D4u;
    {
        const bool branch_taken_0x2870d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2870D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2870D4u;
        // 0x2870d8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2870d4) {
            ctx->pc = 0x28700Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28700c;
        }
    }
    ctx->pc = 0x2870DCu;
label_2870dc:
    // 0x2870dc: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x2870DCu;
    {
        const bool branch_taken_0x2870dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2870E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2870DCu;
        // 0x2870e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2870dc) {
            ctx->pc = 0x28700Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28700c;
        }
    }
    ctx->pc = 0x2870E4u;
label_2870e4:
    // 0x2870e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2870E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2870E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2870ECu;
    // 0x2870ec: 0x0  nop
    ctx->pc = 0x2870ecu;
    // NOP
    ctx->pc = 0x2870f0u;
}
