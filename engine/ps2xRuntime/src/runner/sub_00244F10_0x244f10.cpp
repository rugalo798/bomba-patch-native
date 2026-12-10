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

// Function: sub_00244F10
// Address: 0x244f10 - 0x245190
void sub_00244F10_0x244f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244F10_0x244f10");
#endif

    switch (ctx->pc) {
        case 0x244f44u: goto label_244f44;
        case 0x244ff0u: goto label_244ff0;
        case 0x24509cu: goto label_24509c;
        case 0x245150u: goto label_245150;
        case 0x245160u: goto label_245160;
        case 0x245170u: goto label_245170;
        default: break;
    }

    ctx->pc = 0x244f10u;

    // 0x244f10: 0x41742  srl         $v0, $a0, 29
    ctx->pc = 0x244f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 29));
    // 0x244f14: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x244f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x244f18: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x244f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x244f1c: 0x1062005f  beq         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x244F1Cu;
    {
        const bool branch_taken_0x244f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x244f1c) {
            ctx->pc = 0x24509Cu;
            goto label_24509c;
        }
    }
    ctx->pc = 0x244F24u;
    // 0x244f24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x244f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x244f28: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x244F28u;
    {
        const bool branch_taken_0x244f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x244f28) {
            ctx->pc = 0x244FF0u;
            goto label_244ff0;
        }
    }
    ctx->pc = 0x244F30u;
    // 0x244f30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x244f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244f34: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244F34u;
    {
        const bool branch_taken_0x244f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x244f34) {
            ctx->pc = 0x244F44u;
            goto label_244f44;
        }
    }
    ctx->pc = 0x244F3Cu;
    // 0x244f3c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x244F3Cu;
    {
        const bool branch_taken_0x244f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F3Cu;
        // 0x244f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244f3c) {
            ctx->pc = 0x245148u;
            goto label_245148;
        }
    }
    ctx->pc = 0x244F44u;
label_244f44:
    // 0x244f44: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244f48: 0x8c422d44  lw          $v0, 0x2D44($v0)
    ctx->pc = 0x244f48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x562D44u));
    // 0x244f4c: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x244f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x244f50: 0x5020007f  beql        $at, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x244F50u;
    {
        const bool branch_taken_0x244f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244f50) {
            ctx->pc = 0x244F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244F50u;
            // 0x244f54: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245150u;
            goto label_245150;
        }
    }
    ctx->pc = 0x244F58u;
    // 0x244f58: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x244f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x244f5c: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x244f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x244f60: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244f64: 0x3c0b0056  lui         $t3, 0x56
    ctx->pc = 0x244f64u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)86 << 16));
    // 0x244f68: 0x24422d78  addiu       $v0, $v0, 0x2D78
    ctx->pc = 0x244f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11640));
    // 0x244f6c: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x244f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x244f70: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x244f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244f74: 0x258c2d7c  addiu       $t4, $t4, 0x2D7C
    ctx->pc = 0x244f74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 11644));
    // 0x244f78: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x244f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x244f7c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244f80: 0x8c4d2d44  lw          $t5, 0x2D44($v0)
    ctx->pc = 0x244f80u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x562D44u));
    // 0x244f84: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x244f84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x244f88: 0x256b2d80  addiu       $t3, $t3, 0x2D80
    ctx->pc = 0x244f88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 11648));
    // 0x244f8c: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x244f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x244f90: 0x254a2d84  addiu       $t2, $t2, 0x2D84
    ctx->pc = 0x244f90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 11652));
    // 0x244f94: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x244f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x244f98: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244f9c: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x244f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x244fa0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244fa4: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x244fa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x244fa8: 0xad850000  sw          $a1, 0x0($t4)
    ctx->pc = 0x244fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 5));
    // 0x244fac: 0x8d252d44  lw          $a1, 0x2D44($t1)
    ctx->pc = 0x244facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 11588)));
    // 0x244fb0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x244fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x244fb4: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x244fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x244fb8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x244fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x244fbc: 0x8d052d44  lw          $a1, 0x2D44($t0)
    ctx->pc = 0x244fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11588)));
    // 0x244fc0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x244fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x244fc4: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x244fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x244fc8: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x244fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x244fcc: 0x8c842d44  lw          $a0, 0x2D44($a0)
    ctx->pc = 0x244fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11588)));
    // 0x244fd0: 0x8c422d4c  lw          $v0, 0x2D4C($v0)
    ctx->pc = 0x244fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11596)));
    // 0x244fd4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x244fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x244fd8: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x244fd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x244fdc: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x244FDCu;
    {
        const bool branch_taken_0x244fdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x244FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FDCu;
        // 0x244fe0: 0xac642d44  sw          $a0, 0x2D44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11588), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244fdc) {
            ctx->pc = 0x245144u;
            goto label_245144;
        }
    }
    ctx->pc = 0x244FE4u;
    // 0x244fe4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244fe8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x244FE8u;
    {
        const bool branch_taken_0x244fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FE8u;
        // 0x244fec: 0xac442d4c  sw          $a0, 0x2D4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11596), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244fe8) {
            ctx->pc = 0x245144u;
            goto label_245144;
        }
    }
    ctx->pc = 0x244FF0u;
label_244ff0:
    // 0x244ff0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ff4: 0x8c422d58  lw          $v0, 0x2D58($v0)
    ctx->pc = 0x244ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x562D58u));
    // 0x244ff8: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x244ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x244ffc: 0x50200058  beql        $at, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x244FFCu;
    {
        const bool branch_taken_0x244ffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244ffc) {
            ctx->pc = 0x245000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244FFCu;
            // 0x245000: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245160u;
            goto label_245160;
        }
    }
    ctx->pc = 0x245004u;
    // 0x245004: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x245004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x245008: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x245008u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x24500c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24500cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245010: 0x3c0b0056  lui         $t3, 0x56
    ctx->pc = 0x245010u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)86 << 16));
    // 0x245014: 0x24423178  addiu       $v0, $v0, 0x3178
    ctx->pc = 0x245014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12664));
    // 0x245018: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x245018u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x24501c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245020: 0x258c317c  addiu       $t4, $t4, 0x317C
    ctx->pc = 0x245020u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12668));
    // 0x245024: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x245024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x245028: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x24502c: 0x8c4d2d58  lw          $t5, 0x2D58($v0)
    ctx->pc = 0x24502cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x562D58u));
    // 0x245030: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x245030u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x245034: 0x256b3180  addiu       $t3, $t3, 0x3180
    ctx->pc = 0x245034u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12672));
    // 0x245038: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x245038u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x24503c: 0x254a3184  addiu       $t2, $t2, 0x3184
    ctx->pc = 0x24503cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12676));
    // 0x245040: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x245040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x245044: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245048: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x245048u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x24504c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24504cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245050: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x245050u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x245054: 0xad850000  sw          $a1, 0x0($t4)
    ctx->pc = 0x245054u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 5));
    // 0x245058: 0x8d252d58  lw          $a1, 0x2D58($t1)
    ctx->pc = 0x245058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 11608)));
    // 0x24505c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x24505cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x245060: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x245060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x245064: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x245064u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x245068: 0x8d052d58  lw          $a1, 0x2D58($t0)
    ctx->pc = 0x245068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11608)));
    // 0x24506c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x24506cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x245070: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x245070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x245074: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x245074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x245078: 0x8c842d58  lw          $a0, 0x2D58($a0)
    ctx->pc = 0x245078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11608)));
    // 0x24507c: 0x8c422d60  lw          $v0, 0x2D60($v0)
    ctx->pc = 0x24507cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11616)));
    // 0x245080: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x245080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x245084: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x245084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x245088: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x245088u;
    {
        const bool branch_taken_0x245088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245088u;
        // 0x24508c: 0xac642d58  sw          $a0, 0x2D58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11608), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245088) {
            ctx->pc = 0x245144u;
            goto label_245144;
        }
    }
    ctx->pc = 0x245090u;
    // 0x245090: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245094: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x245094u;
    {
        const bool branch_taken_0x245094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245094u;
        // 0x245098: 0xac442d60  sw          $a0, 0x2D60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11616), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245094) {
            ctx->pc = 0x245144u;
            goto label_245144;
        }
    }
    ctx->pc = 0x24509Cu;
label_24509c:
    // 0x24509c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24509cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2450a0: 0x8c422d70  lw          $v0, 0x2D70($v0)
    ctx->pc = 0x2450a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x562D70u));
    // 0x2450a4: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x2450a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2450a8: 0x50200031  beql        $at, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x2450A8u;
    {
        const bool branch_taken_0x2450a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2450a8) {
            ctx->pc = 0x2450ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2450A8u;
            // 0x2450ac: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245170u;
            goto label_245170;
        }
    }
    ctx->pc = 0x2450B0u;
    // 0x2450b0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2450b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2450b4: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x2450b4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x2450b8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2450b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2450bc: 0x3c0b0056  lui         $t3, 0x56
    ctx->pc = 0x2450bcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)86 << 16));
    // 0x2450c0: 0x24423578  addiu       $v0, $v0, 0x3578
    ctx->pc = 0x2450c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13688));
    // 0x2450c4: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x2450c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x2450c8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2450c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2450cc: 0x258c357c  addiu       $t4, $t4, 0x357C
    ctx->pc = 0x2450ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 13692));
    // 0x2450d0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2450d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2450d4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2450d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2450d8: 0x8c4d2d70  lw          $t5, 0x2D70($v0)
    ctx->pc = 0x2450d8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x562D70u));
    // 0x2450dc: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x2450dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x2450e0: 0x256b3580  addiu       $t3, $t3, 0x3580
    ctx->pc = 0x2450e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 13696));
    // 0x2450e4: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x2450e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x2450e8: 0x254a3584  addiu       $t2, $t2, 0x3584
    ctx->pc = 0x2450e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 13700));
    // 0x2450ec: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2450ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2450f0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2450f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2450f4: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x2450f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x2450f8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2450f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2450fc: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2450fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x245100: 0xad850000  sw          $a1, 0x0($t4)
    ctx->pc = 0x245100u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 5));
    // 0x245104: 0x8d252d70  lw          $a1, 0x2D70($t1)
    ctx->pc = 0x245104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 11632)));
    // 0x245108: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x245108u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24510c: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x24510cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x245110: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x245110u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x245114: 0x8d052d70  lw          $a1, 0x2D70($t0)
    ctx->pc = 0x245114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11632)));
    // 0x245118: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x245118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24511c: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x24511cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x245120: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x245120u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x245124: 0x8c842d70  lw          $a0, 0x2D70($a0)
    ctx->pc = 0x245124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11632)));
    // 0x245128: 0x8c422d74  lw          $v0, 0x2D74($v0)
    ctx->pc = 0x245128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11636)));
    // 0x24512c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24512cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x245130: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x245130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x245134: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x245134u;
    {
        const bool branch_taken_0x245134 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x245138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245134u;
        // 0x245138: 0xac642d70  sw          $a0, 0x2D70($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11632), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245134) {
            ctx->pc = 0x245144u;
            goto label_245144;
        }
    }
    ctx->pc = 0x24513Cu;
    // 0x24513c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24513cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245140: 0xac442d74  sw          $a0, 0x2D74($v0)
    ctx->pc = 0x245140u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x562D74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D74u, _value); } while (0);
label_245144:
    // 0x245144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x245144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_245148:
    // 0x245148: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x245148u;
    {
        const bool branch_taken_0x245148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245148) {
            ctx->pc = 0x24517Cu;
            goto label_24517c;
        }
    }
    ctx->pc = 0x245150u;
label_245150:
    // 0x245150: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245154: 0xac432d4c  sw          $v1, 0x2D4C($v0)
    ctx->pc = 0x245154u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x562D4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D4Cu, _value); } while (0);
    // 0x245158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x245158u;
    {
        const bool branch_taken_0x245158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245158u;
        // 0x24515c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245158) {
            ctx->pc = 0x24517Cu;
            goto label_24517c;
        }
    }
    ctx->pc = 0x245160u;
label_245160:
    // 0x245160: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245164: 0xac432d60  sw          $v1, 0x2D60($v0)
    ctx->pc = 0x245164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x562D60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D60u, _value); } while (0);
    // 0x245168: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x245168u;
    {
        const bool branch_taken_0x245168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245168u;
        // 0x24516c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245168) {
            ctx->pc = 0x24517Cu;
            goto label_24517c;
        }
    }
    ctx->pc = 0x245170u;
label_245170:
    // 0x245170: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245174: 0xac432d74  sw          $v1, 0x2D74($v0)
    ctx->pc = 0x245174u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x562D74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D74u, _value); } while (0);
    // 0x245178: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x245178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24517c:
    // 0x24517c: 0x3e00008  jr          $ra
    ctx->pc = 0x24517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24517Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245184u;
    // 0x245184: 0x0  nop
    ctx->pc = 0x245184u;
    // NOP
    // 0x245188: 0x0  nop
    ctx->pc = 0x245188u;
    // NOP
    // 0x24518c: 0x0  nop
    ctx->pc = 0x24518cu;
    // NOP
    ctx->pc = 0x245190u;
}
