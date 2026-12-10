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

// Function: sub_001D09B0
// Address: 0x1d09b0 - 0x1d0c80
void sub_001D09B0_0x1d09b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D09B0_0x1d09b0");
#endif

    switch (ctx->pc) {
        case 0x1d09d0u: goto label_1d09d0;
        case 0x1d0a64u: goto label_1d0a64;
        case 0x1d0a70u: goto label_1d0a70;
        case 0x1d0a8cu: goto label_1d0a8c;
        case 0x1d0b50u: goto label_1d0b50;
        case 0x1d0b58u: goto label_1d0b58;
        case 0x1d0b64u: goto label_1d0b64;
        case 0x1d0b80u: goto label_1d0b80;
        case 0x1d0bc4u: goto label_1d0bc4;
        case 0x1d0c10u: goto label_1d0c10;
        case 0x1d0c18u: goto label_1d0c18;
        case 0x1d0c24u: goto label_1d0c24;
        case 0x1d0c2cu: goto label_1d0c2c;
        case 0x1d0c60u: goto label_1d0c60;
        default: break;
    }

    ctx->pc = 0x1d09b0u;

    // 0x1d09b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d09b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d09b4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d09b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d09b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d09bc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d09bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d09c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d09c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d09c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d09c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d09c8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D09C8u;
    {
        const bool branch_taken_0x1d09c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09C8u;
        // 0x1d09cc: 0xafa4003c  sw          $a0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09c8) {
            ctx->pc = 0x1D09ECu;
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D09D0u;
label_1d09d0:
    // 0x1d09d0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1d09d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d09d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d09d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d09d8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d09d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d09dc: 0x0  nop
    ctx->pc = 0x1d09dcu;
    // NOP
    // 0x1d09e0: 0x0  nop
    ctx->pc = 0x1d09e0u;
    // NOP
    // 0x1d09e4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D09E4u;
    {
        const bool branch_taken_0x1d09e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d09e4) {
            ctx->pc = 0x1D09D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09d0;
        }
    }
    ctx->pc = 0x1D09ECu;
label_1d09ec:
    // 0x1d09ec: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D09ECu;
    {
        const bool branch_taken_0x1d09ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09ec) {
            ctx->pc = 0x1D0A64u;
            goto label_1d0a64;
        }
    }
    ctx->pc = 0x1D09F4u;
    // 0x1d09f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d09f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d09f8: 0x8c67a624  lw          $a3, -0x59DC($v1)
    ctx->pc = 0x1d09f8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d09fc: 0x10e00098  beqz        $a3, . + 4 + (0x98 << 2)
    ctx->pc = 0x1D09FCu;
    {
        const bool branch_taken_0x1d09fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09fc) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0A04u;
    // 0x1d0a04: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x1d0a04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d0a08: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0a0c: 0x8c64a62c  lw          $a0, -0x59D4($v1)
    ctx->pc = 0x1d0a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0a10: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1d0a10u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1d0a14: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0A14u;
    {
        const bool branch_taken_0x1d0a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A14u;
        // 0x1d0a18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a14) {
            ctx->pc = 0x1D0A50u;
            goto label_1d0a50;
        }
    }
    ctx->pc = 0x1D0A1Cu;
    // 0x1d0a1c: 0x4c0000c  bltz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0A1Cu;
    {
        const bool branch_taken_0x1d0a1c = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1d0a1c) {
            ctx->pc = 0x1D0A50u;
            goto label_1d0a50;
        }
    }
    ctx->pc = 0x1D0A24u;
    // 0x1d0a24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0a28: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0a2c: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1d0a2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0a30: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0A30u;
    {
        const bool branch_taken_0x1d0a30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a30) {
            ctx->pc = 0x1D0A50u;
            goto label_1d0a50;
        }
    }
    ctx->pc = 0x1D0A38u;
    // 0x1d0a38: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1d0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1d0a3c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1d0a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d0a40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d0a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d0a44: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1d0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d0a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d0a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0a4c: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x1d0a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1d0a50:
    // 0x1d0a50: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1d0a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d0a54: 0x10600075  beqz        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x1D0A54u;
    {
        const bool branch_taken_0x1d0a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a54) {
            ctx->pc = 0x1D0C2Cu;
            goto label_1d0c2c;
        }
    }
    ctx->pc = 0x1D0A5Cu;
    // 0x1d0a5c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1D0A5Cu;
    {
        const bool branch_taken_0x1d0a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A5Cu;
        // 0x1d0a60: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a5c) {
            ctx->pc = 0x1D0C64u;
            goto label_1d0c64;
        }
    }
    ctx->pc = 0x1D0A64u;
label_1d0a64:
    // 0x1d0a64: 0x4803c  dsll32      $s0, $a0, 0
    ctx->pc = 0x1d0a64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d0a68: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D0A68u;
    SET_GPR_U32(ctx, 31, 0x1D0A70u);
    ctx->pc = 0x1D0A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A68u;
    // 0x1d0a6c: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D0A68u, 0x1D0A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A70u;
label_1d0a70:
    // 0x1d0a70: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x1d0a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d0a74: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d0a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d0a78: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1d0a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1d0a7c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d0a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d0a80: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1d0a80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1d0a84: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0A84u;
    {
        const bool branch_taken_0x1d0a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A84u;
        // 0x1d0a88: 0xafb000ac  sw          $s0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a84) {
            ctx->pc = 0x1D0AA8u;
            goto label_1d0aa8;
        }
    }
    ctx->pc = 0x1D0A8Cu;
label_1d0a8c:
    // 0x1d0a8c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1d0a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0a90: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d0a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d0a94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d0a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d0a98: 0x0  nop
    ctx->pc = 0x1d0a98u;
    // NOP
    // 0x1d0a9c: 0x0  nop
    ctx->pc = 0x1d0a9cu;
    // NOP
    // 0x1d0aa0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D0AA0u;
    {
        const bool branch_taken_0x1d0aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0aa0) {
            ctx->pc = 0x1D0A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0a8c;
        }
    }
    ctx->pc = 0x1D0AA8u;
label_1d0aa8:
    // 0x1d0aa8: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1d0aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d0aac: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D0AACu;
    {
        const bool branch_taken_0x1d0aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0aac) {
            ctx->pc = 0x1D0B58u;
            goto label_1d0b58;
        }
    }
    ctx->pc = 0x1D0AB4u;
    // 0x1d0ab4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ab8: 0x8c66a624  lw          $a2, -0x59DC($v1)
    ctx->pc = 0x1d0ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0abc: 0x10c00068  beqz        $a2, . + 4 + (0x68 << 2)
    ctx->pc = 0x1D0ABCu;
    {
        const bool branch_taken_0x1d0abc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0abc) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0AC4u;
    // 0x1d0ac4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ac8: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x1d0ac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1d0acc: 0x8c64a62c  lw          $a0, -0x59D4($v1)
    ctx->pc = 0x1d0accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944300)));
    // 0x1d0ad0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1d0ad0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1d0ad4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0AD4u;
    {
        const bool branch_taken_0x1d0ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AD4u;
        // 0x1d0ad8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ad4) {
            ctx->pc = 0x1D0B10u;
            goto label_1d0b10;
        }
    }
    ctx->pc = 0x1D0ADCu;
    // 0x1d0adc: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0ADCu;
    {
        const bool branch_taken_0x1d0adc = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1d0adc) {
            ctx->pc = 0x1D0B10u;
            goto label_1d0b10;
        }
    }
    ctx->pc = 0x1D0AE4u;
    // 0x1d0ae4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ae8: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d0ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0aec: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1d0aecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0af0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0AF0u;
    {
        const bool branch_taken_0x1d0af0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0af0) {
            ctx->pc = 0x1D0B10u;
            goto label_1d0b10;
        }
    }
    ctx->pc = 0x1D0AF8u;
    // 0x1d0af8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1d0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1d0afc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d0afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d0b00: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d0b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d0b04: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d0b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d0b08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0b0c: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x1d0b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1d0b10:
    // 0x1d0b10: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1d0b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d0b14: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D0B14u;
    {
        const bool branch_taken_0x1d0b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b14) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0B1Cu;
    // 0x1d0b1c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1d0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d0b20: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1d0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1d0b24: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1d0b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d0b28: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1d0b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1d0b2c: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d0b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d0b30: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x1d0b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d0b34: 0x24a50fc0  addiu       $a1, $a1, 0xFC0
    ctx->pc = 0x1d0b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4032));
    // 0x1d0b38: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1d0b38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d0b3c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x1d0b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x1d0b40: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x1d0b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x1d0b44: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d0b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0b48: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D0B48u;
    SET_GPR_U32(ctx, 31, 0x1D0B50u);
    ctx->pc = 0x1D0B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B48u;
    // 0x1d0b4c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D0B48u, 0x1D0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B50u;
label_1d0b50:
    // 0x1d0b50: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1D0B50u;
    {
        const bool branch_taken_0x1d0b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b50) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0B58u;
label_1d0b58:
    // 0x1d0b58: 0x10883c  dsll32      $s1, $s0, 0
    ctx->pc = 0x1d0b58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1d0b5c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D0B5Cu;
    SET_GPR_U32(ctx, 31, 0x1D0B64u);
    ctx->pc = 0x1D0B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B5Cu;
    // 0x1d0b60: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D0B5Cu, 0x1D0B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B64u;
label_1d0b64:
    // 0x1d0b64: 0x27b0009c  addiu       $s0, $sp, 0x9C
    ctx->pc = 0x1d0b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d0b68: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d0b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d0b6c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x1d0b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x1d0b70: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d0b74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d0b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d0b78: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0B78u;
    {
        const bool branch_taken_0x1d0b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B78u;
        // 0x1d0b7c: 0xafb100a8  sw          $s1, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b78) {
            ctx->pc = 0x1D0B9Cu;
            goto label_1d0b9c;
        }
    }
    ctx->pc = 0x1D0B80u;
label_1d0b80:
    // 0x1d0b80: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1d0b80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0b84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d0b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d0b88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d0b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d0b8c: 0x0  nop
    ctx->pc = 0x1d0b8cu;
    // NOP
    // 0x1d0b90: 0x0  nop
    ctx->pc = 0x1d0b90u;
    // NOP
    // 0x1d0b94: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D0B94u;
    {
        const bool branch_taken_0x1d0b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b94) {
            ctx->pc = 0x1D0B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0b80;
        }
    }
    ctx->pc = 0x1D0B9Cu;
label_1d0b9c:
    // 0x1d0b9c: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1d0b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d0ba0: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D0BA0u;
    {
        const bool branch_taken_0x1d0ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ba0) {
            ctx->pc = 0x1D0C18u;
            goto label_1d0c18;
        }
    }
    ctx->pc = 0x1D0BA8u;
    // 0x1d0ba8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0bac: 0x8c63a624  lw          $v1, -0x59DC($v1)
    ctx->pc = 0x1d0bacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0bb0: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D0BB0u;
    {
        const bool branch_taken_0x1d0bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bb0) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0BB8u;
    // 0x1d0bb8: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d0bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d0bbc: 0xc074230  jal         func_1D08C0
    ctx->pc = 0x1D0BBCu;
    SET_GPR_U32(ctx, 31, 0x1D0BC4u);
    ctx->pc = 0x1D0BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0BBCu;
    // 0x1d0bc0: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D08C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D08C0u, 0x1D0BBCu, 0x1D0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BC4u;
label_1d0bc4:
    // 0x1d0bc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d0bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0bc8: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D0BC8u;
    {
        const bool branch_taken_0x1d0bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bc8) {
            ctx->pc = 0x1D0C60u;
            goto label_1d0c60;
        }
    }
    ctx->pc = 0x1D0BD0u;
    // 0x1d0bd0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0bd4: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1d0bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1d0bd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d0bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d0bdc: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d0be0: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x1d0be0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d0be4: 0x24a50fc0  addiu       $a1, $a1, 0xFC0
    ctx->pc = 0x1d0be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4032));
    // 0x1d0be8: 0x8c42a624  lw          $v0, -0x59DC($v0)
    ctx->pc = 0x1d0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A624u));
    // 0x1d0bec: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x1d0becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d0bf0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d0bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d0bf4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1d0bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d0bf8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1d0bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1d0bfc: 0xafa9004c  sw          $t1, 0x4C($sp)
    ctx->pc = 0x1d0bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 9));
    // 0x1d0c00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0c04: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d0c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0c08: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D0C08u;
    SET_GPR_U32(ctx, 31, 0x1D0C10u);
    ctx->pc = 0x1D0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C08u;
    // 0x1d0c0c: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D0C08u, 0x1D0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C10u;
label_1d0c10:
    // 0x1d0c10: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D0C10u;
    {
        const bool branch_taken_0x1d0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c10) {
            ctx->pc = 0x1D0B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0b50;
        }
    }
    ctx->pc = 0x1D0C18u;
label_1d0c18:
    // 0x1d0c18: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d0c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d0c1c: 0xc074320  jal         func_1D0C80
    ctx->pc = 0x1D0C1Cu;
    SET_GPR_U32(ctx, 31, 0x1D0C24u);
    ctx->pc = 0x1D0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C1Cu;
    // 0x1d0c20: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0C80u, 0x1D0C1Cu, 0x1D0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C24u;
label_1d0c24:
    // 0x1d0c24: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D0C24u;
    {
        const bool branch_taken_0x1d0c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c24) {
            ctx->pc = 0x1D0B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0b50;
        }
    }
    ctx->pc = 0x1D0C2Cu;
label_1d0c2c:
    // 0x1d0c2c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d0c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d0c30: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1d0c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1d0c34: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d0c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d0c38: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1d0c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d0c3c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d0c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d0c40: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x1d0c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d0c44: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x1d0c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x1d0c48: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1d0c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d0c4c: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1d0c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1d0c50: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d0c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d0c54: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d0c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0c58: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D0C58u;
    SET_GPR_U32(ctx, 31, 0x1D0C60u);
    ctx->pc = 0x1D0C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C58u;
    // 0x1d0c5c: 0x24a50fc0  addiu       $a1, $a1, 0xFC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D0C58u, 0x1D0C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C60u;
label_1d0c60:
    // 0x1d0c60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0c64:
    // 0x1d0c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0c68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C6Cu;
        // 0x1d0c70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0C74u;
    // 0x1d0c74: 0x0  nop
    ctx->pc = 0x1d0c74u;
    // NOP
    // 0x1d0c78: 0x0  nop
    ctx->pc = 0x1d0c78u;
    // NOP
    // 0x1d0c7c: 0x0  nop
    ctx->pc = 0x1d0c7cu;
    // NOP
    ctx->pc = 0x1d0c80u;
}
