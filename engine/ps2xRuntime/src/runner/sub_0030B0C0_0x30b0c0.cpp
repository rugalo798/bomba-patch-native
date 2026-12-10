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

// Function: sub_0030B0C0
// Address: 0x30b0c0 - 0x30b2c0
void sub_0030B0C0_0x30b0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030B0C0_0x30b0c0");
#endif

    switch (ctx->pc) {
        case 0x30b108u: goto label_30b108;
        case 0x30b118u: goto label_30b118;
        case 0x30b128u: goto label_30b128;
        case 0x30b140u: goto label_30b140;
        case 0x30b158u: goto label_30b158;
        case 0x30b1b8u: goto label_30b1b8;
        case 0x30b1c8u: goto label_30b1c8;
        case 0x30b1d8u: goto label_30b1d8;
        case 0x30b1f0u: goto label_30b1f0;
        case 0x30b220u: goto label_30b220;
        case 0x30b254u: goto label_30b254;
        case 0x30b270u: goto label_30b270;
        default: break;
    }

    ctx->pc = 0x30b0c0u;

    // 0x30b0c0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x30b0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x30b0c4: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x30b0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x30b0c8: 0x23900  sll         $a3, $v0, 4
    ctx->pc = 0x30b0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x30b0cc: 0x21a80  sll         $v1, $v0, 10
    ctx->pc = 0x30b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x30b0d0: 0xe25023  subu        $t2, $a3, $v0
    ctx->pc = 0x30b0d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x30b0d4: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x30b0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x30b0d8: 0xa38c0  sll         $a3, $t2, 3
    ctx->pc = 0x30b0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x30b0dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30b0dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b0e0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x30b0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x30b0e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x30b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x30b0e8: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x30b0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x30b0ec: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x30b0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30b0f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x30b0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b0f4: 0x3c0a9fff  lui         $t2, 0x9FFF
    ctx->pc = 0x30b0f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)40959 << 16));
    // 0x30b0f8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x30b0f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b0fc: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x30b0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
    // 0x30b100: 0x3c0b8000  lui         $t3, 0x8000
    ctx->pc = 0x30b100u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32768 << 16));
    // 0x30b104: 0x354dffff  ori         $t5, $t2, 0xFFFF
    ctx->pc = 0x30b104u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
label_30b108:
    // 0x30b108: 0x94cf0046  lhu         $t7, 0x46($a2)
    ctx->pc = 0x30b108u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x30b10c: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x30b10cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b110: 0x60c02d  daddu       $t8, $v1, $zero
    ctx->pc = 0x30b110u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b114: 0x0  nop
    ctx->pc = 0x30b114u;
    // NOP
label_30b118:
    // 0x30b118: 0x970a00c4  lhu         $t2, 0xC4($t8)
    ctx->pc = 0x30b118u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 196)));
    // 0x30b11c: 0x114f004d  beq         $t2, $t7, . + 4 + (0x4D << 2)
    ctx->pc = 0x30B11Cu;
    {
        const bool branch_taken_0x30b11c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        if (branch_taken_0x30b11c) {
            ctx->pc = 0x30B254u;
            goto label_30b254;
        }
    }
    ctx->pc = 0x30B124u;
    // 0x30b124: 0x0  nop
    ctx->pc = 0x30b124u;
    // NOP
label_30b128:
    // 0x30b128: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x30b128u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x30b12c: 0x2b2a0020  slti        $t2, $t9, 0x20
    ctx->pc = 0x30b12cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b130: 0x27180020  addiu       $t8, $t8, 0x20
    ctx->pc = 0x30b130u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 32));
    // 0x30b134: 0x1540fff8  bnez        $t2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B134u;
    {
        const bool branch_taken_0x30b134 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b134) {
            ctx->pc = 0x30B118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b118;
        }
    }
    ctx->pc = 0x30B13Cu;
    // 0x30b13c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x30b13cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b140:
    // 0x30b140: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x30B140u;
    {
        const bool branch_taken_0x30b140 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b140) {
            ctx->pc = 0x30B168u;
            goto label_30b168;
        }
    }
    ctx->pc = 0x30B148u;
    // 0x30b148: 0x8d2f001c  lw          $t7, 0x1C($t1)
    ctx->pc = 0x30b148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x30b14c: 0x1ee5024  and         $t2, $t7, $t6
    ctx->pc = 0x30b14cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x30b150: 0x15400047  bnez        $t2, . + 4 + (0x47 << 2)
    ctx->pc = 0x30B150u;
    {
        const bool branch_taken_0x30b150 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b150) {
            ctx->pc = 0x30B270u;
            goto label_30b270;
        }
    }
    ctx->pc = 0x30B158u;
label_30b158:
    // 0x30b158: 0x8d2a001c  lw          $t2, 0x1C($t1)
    ctx->pc = 0x30b158u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x30b15c: 0x14d5024  and         $t2, $t2, $t5
    ctx->pc = 0x30b15cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 13));
    // 0x30b160: 0xad2a001c  sw          $t2, 0x1C($t1)
    ctx->pc = 0x30b160u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 10));
    // 0x30b164: 0x0  nop
    ctx->pc = 0x30b164u;
    // NOP
label_30b168:
    // 0x30b168: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x30b168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x30b16c: 0x290a0020  slti        $t2, $t0, 0x20
    ctx->pc = 0x30b16cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b170: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x30B170u;
    {
        const bool branch_taken_0x30b170 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B170u;
        // 0x30b174: 0x24c60348  addiu       $a2, $a2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b170) {
            ctx->pc = 0x30B108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b108;
        }
    }
    ctx->pc = 0x30B178u;
    // 0x30b178: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x30b178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x30b17c: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x30b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x30b180: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x30b180u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30b184: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x30b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30b188: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x30b188u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30b18c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x30b18cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x30b190: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x30b190u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x30b194: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x30b194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x30b198: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x30b198u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30b19c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30b19cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b1a0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x30b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x30b1a4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x30b1a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b1a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x30b1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30b1ac: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x30b1acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x30b1b0: 0x3c0a2000  lui         $t2, 0x2000
    ctx->pc = 0x30b1b0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)8192 << 16));
    // 0x30b1b4: 0x3c0b8000  lui         $t3, 0x8000
    ctx->pc = 0x30b1b4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32768 << 16));
label_30b1b8:
    // 0x30b1b8: 0x94ec0046  lhu         $t4, 0x46($a3)
    ctx->pc = 0x30b1b8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 70)));
    // 0x30b1bc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x30b1bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b1c0: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x30b1c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b1c4: 0x0  nop
    ctx->pc = 0x30b1c4u;
    // NOP
label_30b1c8:
    // 0x30b1c8: 0x95a500c4  lhu         $a1, 0xC4($t5)
    ctx->pc = 0x30b1c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 196)));
    // 0x30b1cc: 0x10ac002c  beq         $a1, $t4, . + 4 + (0x2C << 2)
    ctx->pc = 0x30B1CCu;
    {
        const bool branch_taken_0x30b1cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        if (branch_taken_0x30b1cc) {
            ctx->pc = 0x30B280u;
            goto label_30b280;
        }
    }
    ctx->pc = 0x30B1D4u;
    // 0x30b1d4: 0x0  nop
    ctx->pc = 0x30b1d4u;
    // NOP
label_30b1d8:
    // 0x30b1d8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x30b1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x30b1dc: 0x29c50020  slti        $a1, $t6, 0x20
    ctx->pc = 0x30b1dcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b1e0: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x30b1e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x30b1e4: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B1E4u;
    {
        const bool branch_taken_0x30b1e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b1e4) {
            ctx->pc = 0x30B1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b1c8;
        }
    }
    ctx->pc = 0x30B1ECu;
    // 0x30b1ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x30b1ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b1f0:
    // 0x30b1f0: 0x11800011  beqz        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x30B1F0u;
    {
        const bool branch_taken_0x30b1f0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b1f0) {
            ctx->pc = 0x30B238u;
            goto label_30b238;
        }
    }
    ctx->pc = 0x30B1F8u;
    // 0x30b1f8: 0x8c850104  lw          $a1, 0x104($a0)
    ctx->pc = 0x30b1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x30b1fc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x30B1FCu;
    {
        const bool branch_taken_0x30b1fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b1fc) {
            ctx->pc = 0x30B238u;
            goto label_30b238;
        }
    }
    ctx->pc = 0x30B204u;
    // 0x30b204: 0x8d2c001c  lw          $t4, 0x1C($t1)
    ctx->pc = 0x30b204u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x30b208: 0x18b2824  and         $a1, $t4, $t3
    ctx->pc = 0x30b208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x30b20c: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x30B20Cu;
    {
        const bool branch_taken_0x30b20c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b20c) {
            ctx->pc = 0x30B238u;
            goto label_30b238;
        }
    }
    ctx->pc = 0x30B214u;
    // 0x30b214: 0x90850102  lbu         $a1, 0x102($a0)
    ctx->pc = 0x30b214u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 258)));
    // 0x30b218: 0x14a00021  bnez        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x30B218u;
    {
        const bool branch_taken_0x30b218 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b218) {
            ctx->pc = 0x30B2A0u;
            goto label_30b2a0;
        }
    }
    ctx->pc = 0x30B220u;
label_30b220:
    // 0x30b220: 0x8c850110  lw          $a1, 0x110($a0)
    ctx->pc = 0x30b220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x30b224: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30B224u;
    {
        const bool branch_taken_0x30b224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b224) {
            ctx->pc = 0x30B238u;
            goto label_30b238;
        }
    }
    ctx->pc = 0x30B22Cu;
    // 0x30b22c: 0x8d25001c  lw          $a1, 0x1C($t1)
    ctx->pc = 0x30b22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x30b230: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x30b230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x30b234: 0xad25001c  sw          $a1, 0x1C($t1)
    ctx->pc = 0x30b234u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 5));
label_30b238:
    // 0x30b238: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b23c: 0x28450020  slti        $a1, $v0, 0x20
    ctx->pc = 0x30b23cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b240: 0x24e70348  addiu       $a3, $a3, 0x348
    ctx->pc = 0x30b240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 840));
    // 0x30b244: 0x14a0ffdc  bnez        $a1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x30B244u;
    {
        const bool branch_taken_0x30b244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B244u;
        // 0x30b248: 0x24840348  addiu       $a0, $a0, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b244) {
            ctx->pc = 0x30B1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b1b8;
        }
    }
    ctx->pc = 0x30B24Cu;
    // 0x30b24c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x30B24Cu;
    {
        const bool branch_taken_0x30b24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B24Cu;
        // 0x30b250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b24c) {
            ctx->pc = 0x30B2B0u;
            goto label_30b2b0;
        }
    }
    ctx->pc = 0x30B254u;
label_30b254:
    // 0x30b254: 0x11e0ffb4  beqz        $t7, . + 4 + (-0x4C << 2)
    ctx->pc = 0x30B254u;
    {
        const bool branch_taken_0x30b254 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b254) {
            ctx->pc = 0x30B128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b128;
        }
    }
    ctx->pc = 0x30B25Cu;
    // 0x30b25c: 0x194940  sll         $t1, $t9, 5
    ctx->pc = 0x30b25cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x30b260: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x30b260u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b264: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x30b264u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x30b268: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x30B268u;
    {
        const bool branch_taken_0x30b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B268u;
        // 0x30b26c: 0x252900c4  addiu       $t1, $t1, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b268) {
            ctx->pc = 0x30B140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b140;
        }
    }
    ctx->pc = 0x30B270u;
label_30b270:
    // 0x30b270: 0x1eb5025  or          $t2, $t7, $t3
    ctx->pc = 0x30b270u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x30b274: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x30B274u;
    {
        const bool branch_taken_0x30b274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B274u;
        // 0x30b278: 0xad2a001c  sw          $t2, 0x1C($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b274) {
            ctx->pc = 0x30B158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b158;
        }
    }
    ctx->pc = 0x30B27Cu;
    // 0x30b27c: 0x0  nop
    ctx->pc = 0x30b27cu;
    // NOP
label_30b280:
    // 0x30b280: 0x1180ffd5  beqz        $t4, . + 4 + (-0x2B << 2)
    ctx->pc = 0x30B280u;
    {
        const bool branch_taken_0x30b280 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b280) {
            ctx->pc = 0x30B1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b1d8;
        }
    }
    ctx->pc = 0x30B288u;
    // 0x30b288: 0xe2940  sll         $a1, $t6, 5
    ctx->pc = 0x30b288u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x30b28c: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x30b28cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b290: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x30b290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30b294: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x30B294u;
    {
        const bool branch_taken_0x30b294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B294u;
        // 0x30b298: 0x24a900c4  addiu       $t1, $a1, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b294) {
            ctx->pc = 0x30B1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b1f0;
        }
    }
    ctx->pc = 0x30B29Cu;
    // 0x30b29c: 0x0  nop
    ctx->pc = 0x30b29cu;
    // NOP
label_30b2a0:
    // 0x30b2a0: 0x1862825  or          $a1, $t4, $a2
    ctx->pc = 0x30b2a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) | GPR_U64(ctx, 6));
    // 0x30b2a4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x30B2A4u;
    {
        const bool branch_taken_0x30b2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B2A4u;
        // 0x30b2a8: 0xad25001c  sw          $a1, 0x1C($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b2a4) {
            ctx->pc = 0x30B220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b220;
        }
    }
    ctx->pc = 0x30B2ACu;
    // 0x30b2ac: 0x0  nop
    ctx->pc = 0x30b2acu;
    // NOP
label_30b2b0:
    // 0x30b2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x30B2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B2B8u;
    // 0x30b2b8: 0x0  nop
    ctx->pc = 0x30b2b8u;
    // NOP
    // 0x30b2bc: 0x0  nop
    ctx->pc = 0x30b2bcu;
    // NOP
    ctx->pc = 0x30b2c0u;
}
