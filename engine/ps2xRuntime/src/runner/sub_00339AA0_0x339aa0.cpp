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

// Function: sub_00339AA0
// Address: 0x339aa0 - 0x33a0b0
void sub_00339AA0_0x339aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339AA0_0x339aa0");
#endif

    switch (ctx->pc) {
        case 0x339ae8u: goto label_339ae8;
        case 0x339b04u: goto label_339b04;
        case 0x339b1cu: goto label_339b1c;
        case 0x339be8u: goto label_339be8;
        case 0x339c8cu: goto label_339c8c;
        case 0x339c9cu: goto label_339c9c;
        case 0x339cb0u: goto label_339cb0;
        case 0x339cc0u: goto label_339cc0;
        case 0x339cecu: goto label_339cec;
        case 0x339cfcu: goto label_339cfc;
        case 0x339d30u: goto label_339d30;
        case 0x339d3cu: goto label_339d3c;
        case 0x339d4cu: goto label_339d4c;
        case 0x339d78u: goto label_339d78;
        case 0x339d9cu: goto label_339d9c;
        case 0x339db0u: goto label_339db0;
        case 0x339dc4u: goto label_339dc4;
        case 0x339df4u: goto label_339df4;
        case 0x339e18u: goto label_339e18;
        case 0x339e3cu: goto label_339e3c;
        case 0x339e50u: goto label_339e50;
        case 0x339e64u: goto label_339e64;
        case 0x339e88u: goto label_339e88;
        case 0x339eacu: goto label_339eac;
        case 0x339ec0u: goto label_339ec0;
        case 0x339ed4u: goto label_339ed4;
        case 0x339ee4u: goto label_339ee4;
        case 0x339ef8u: goto label_339ef8;
        case 0x339f0cu: goto label_339f0c;
        case 0x339f30u: goto label_339f30;
        case 0x339f44u: goto label_339f44;
        case 0x339f58u: goto label_339f58;
        case 0x339f7cu: goto label_339f7c;
        case 0x339f88u: goto label_339f88;
        case 0x339fa4u: goto label_339fa4;
        case 0x339fc4u: goto label_339fc4;
        case 0x339fd4u: goto label_339fd4;
        case 0x339ff8u: goto label_339ff8;
        case 0x33a00cu: goto label_33a00c;
        case 0x33a01cu: goto label_33a01c;
        case 0x33a02cu: goto label_33a02c;
        case 0x33a03cu: goto label_33a03c;
        case 0x33a054u: goto label_33a054;
        case 0x33a05cu: goto label_33a05c;
        case 0x33a064u: goto label_33a064;
        case 0x33a07cu: goto label_33a07c;
        default: break;
    }

    ctx->pc = 0x339aa0u;

    // 0x339aa0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x339aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x339aa4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339aa8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x339aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x339aac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x339aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x339ab0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x339ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x339ab4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x339ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x339ab8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x339ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x339abc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x339abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x339ac0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x339ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x339ac4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x339ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x339ac8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x339ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x339acc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x339accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x339ad0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x339ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x339ad4: 0x9056e780  lbu         $s6, -0x1880($v0)
    ctx->pc = 0x339ad4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x339ad8: 0x16c30003  bne         $s6, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x339AD8u;
    {
        const bool branch_taken_0x339ad8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x339ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339AD8u;
        // 0x339adc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339ad8) {
            ctx->pc = 0x339AE8u;
            goto label_339ae8;
        }
    }
    ctx->pc = 0x339AE0u;
    // 0x339ae0: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x339AE0u;
    {
        const bool branch_taken_0x339ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339AE0u;
        // 0x339ae4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339ae0) {
            ctx->pc = 0x33A080u;
            goto label_33a080;
        }
    }
    ctx->pc = 0x339AE8u;
label_339ae8:
    // 0x339ae8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x339ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x339aec: 0xa396a1d8  sb          $s6, -0x5E28($gp)
    ctx->pc = 0x339aecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943192), (uint8_t)GPR_U32(ctx, 22));
    // 0x339af0: 0x8c515cf0  lw          $s1, 0x5CF0($v0)
    ctx->pc = 0x339af0u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x339af4: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x339af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x339af8: 0x8632000c  lh          $s2, 0xC($s1)
    ctx->pc = 0x339af8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x339afc: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x339AFCu;
    SET_GPR_U32(ctx, 31, 0x339B04u);
    ctx->pc = 0x339B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339AFCu;
    // 0x339b00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x339AFCu, 0x339B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339B04u;
label_339b04:
    // 0x339b04: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x339b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x339b08: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x339b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x339b0c: 0xa382a1d4  sb          $v0, -0x5E2C($gp)
    ctx->pc = 0x339b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943188), (uint8_t)GPR_U32(ctx, 2));
    // 0x339b10: 0x86250300  lh          $a1, 0x300($s1)
    ctx->pc = 0x339b10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 768)));
    // 0x339b14: 0xc26df4c  jal         func_9B7D30
    ctx->pc = 0x339B14u;
    SET_GPR_U32(ctx, 31, 0x339B1Cu);
    ctx->pc = 0x339B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339B14u;
    // 0x339b18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B7D30u, 0x339B14u, 0x339B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339B1Cu;
label_339b1c:
    // 0x339b1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x339b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339b20: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x339b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x339b24: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x339b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x339b28: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339b2c: 0x9042e781  lbu         $v0, -0x187F($v0)
    ctx->pc = 0x339b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E781u));
    // 0x339b30: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x339B30u;
    {
        const bool branch_taken_0x339b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b30) {
            ctx->pc = 0x339B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B30u;
            // 0x339b34: 0x64030004  daddiu      $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B38u;
    // 0x339b38: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x339b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x339b3c: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x339B3Cu;
    {
        const bool branch_taken_0x339b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b3c) {
            ctx->pc = 0x339B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B3Cu;
            // 0x339b40: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B44u;
    // 0x339b44: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x339b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x339b48: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x339B48u;
    {
        const bool branch_taken_0x339b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b48) {
            ctx->pc = 0x339B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B48u;
            // 0x339b4c: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B50u;
    // 0x339b50: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x339b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x339b54: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x339B54u;
    {
        const bool branch_taken_0x339b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b54) {
            ctx->pc = 0x339B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B54u;
            // 0x339b58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B5Cu;
    // 0x339b5c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x339b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x339b60: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x339B60u;
    {
        const bool branch_taken_0x339b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b60) {
            ctx->pc = 0x339B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B60u;
            // 0x339b64: 0x64030005  daddiu      $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B68u;
    // 0x339b68: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x339b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x339b6c: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x339B6Cu;
    {
        const bool branch_taken_0x339b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339b6c) {
            ctx->pc = 0x339B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B6Cu;
            // 0x339b70: 0x64030003  daddiu      $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B78u;
            goto label_339b78;
        }
    }
    ctx->pc = 0x339B74u;
    // 0x339b74: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x339b74u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_339b78:
    // 0x339b78: 0x8fa6012c  lw          $a2, 0x12C($sp)
    ctx->pc = 0x339b78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x339b7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x339b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x339b80: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x339b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x339b84: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x339b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x339b88: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x339b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x339b8c: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x339B8Cu;
    {
        const bool branch_taken_0x339b8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x339B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339B8Cu;
        // 0x339b90: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339b8c) {
            ctx->pc = 0x339BA8u;
            goto label_339ba8;
        }
    }
    ctx->pc = 0x339B94u;
    // 0x339b94: 0x90c40020  lbu         $a0, 0x20($a2)
    ctx->pc = 0x339b94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x339b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x339b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339b9c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x339B9Cu;
    {
        const bool branch_taken_0x339b9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x339b9c) {
            ctx->pc = 0x339BA8u;
            goto label_339ba8;
        }
    }
    ctx->pc = 0x339BA4u;
    // 0x339ba4: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x339ba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_339ba8:
    // 0x339ba8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x339ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x339bac: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x339BACu;
    {
        const bool branch_taken_0x339bac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x339BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339BACu;
        // 0x339bb0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339bac) {
            ctx->pc = 0x339BC8u;
            goto label_339bc8;
        }
    }
    ctx->pc = 0x339BB4u;
    // 0x339bb4: 0x90c40020  lbu         $a0, 0x20($a2)
    ctx->pc = 0x339bb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x339bb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x339bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x339bbc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x339BBCu;
    {
        const bool branch_taken_0x339bbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x339bbc) {
            ctx->pc = 0x339BC8u;
            goto label_339bc8;
        }
    }
    ctx->pc = 0x339BC4u;
    // 0x339bc4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x339bc4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_339bc8:
    // 0x339bc8: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x339bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x339bcc: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x339bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x339bd0: 0x9091e77f  lbu         $s1, -0x1881($a0)
    ctx->pc = 0x339bd0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0xC7E77Fu));
    // 0x339bd4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x339bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x339bd8: 0x9073e77d  lbu         $s3, -0x1883($v1)
    ctx->pc = 0x339bd8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x339bdc: 0x24e7a930  addiu       $a3, $a3, -0x56D0
    ctx->pc = 0x339bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945072));
    // 0x339be0: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x339be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x339be4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x339be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_339be8:
    // 0x339be8: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x339be8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x339bec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x339becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x339bf0: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x339bf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x339bf4: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x339bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x339bf8: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x339bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x339bfc: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x339bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x339c00: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x339C00u;
    {
        const bool branch_taken_0x339c00 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x339C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C00u;
        // 0x339c04: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339c00) {
            ctx->pc = 0x339BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_339be8;
        }
    }
    ctx->pc = 0x339C08u;
    // 0x339c08: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x339c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x339c0c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x339C0Cu;
    {
        const bool branch_taken_0x339c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c0c) {
            ctx->pc = 0x339C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C0Cu;
            // 0x339c10: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C14u;
    // 0x339c14: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x339c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x339c18: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x339C18u;
    {
        const bool branch_taken_0x339c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c18) {
            ctx->pc = 0x339C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C18u;
            // 0x339c1c: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C20u;
    // 0x339c20: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x339c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x339c24: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x339C24u;
    {
        const bool branch_taken_0x339c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c24) {
            ctx->pc = 0x339C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C24u;
            // 0x339c28: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C2Cu;
    // 0x339c2c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x339c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x339c30: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x339C30u;
    {
        const bool branch_taken_0x339c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c30) {
            ctx->pc = 0x339C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C30u;
            // 0x339c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C38u;
    // 0x339c38: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x339c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x339c3c: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x339C3Cu;
    {
        const bool branch_taken_0x339c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c3c) {
            ctx->pc = 0x339C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C3Cu;
            // 0x339c40: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C44u;
    // 0x339c44: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x339c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x339c48: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x339C48u;
    {
        const bool branch_taken_0x339c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339c48) {
            ctx->pc = 0x339C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C48u;
            // 0x339c4c: 0x64020003  daddiu      $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C54u;
            goto label_339c54;
        }
    }
    ctx->pc = 0x339C50u;
    // 0x339c50: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x339c50u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_339c54:
    // 0x339c54: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x339c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x339c58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x339c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339c5c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x339c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x339c60: 0x27b50110  addiu       $s5, $sp, 0x110
    ctx->pc = 0x339c60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x339c64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x339c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x339c68: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x339c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x339c6c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x339c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x339c70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339c74: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x339c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x339c78: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x339c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x339c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x339c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x339c80: 0x904200e0  lbu         $v0, 0xE0($v0)
    ctx->pc = 0x339c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 224)));
    // 0x339c84: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x339C84u;
    SET_GPR_U32(ctx, 31, 0x339C8Cu);
    ctx->pc = 0x339C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C84u;
    // 0x339c88: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x339C84u, 0x339C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C8Cu;
label_339c8c:
    // 0x339c8c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339c90: 0x9045e784  lbu         $a1, -0x187C($v0)
    ctx->pc = 0x339c90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0xC7E784u));
    // 0x339c94: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x339C94u;
    SET_GPR_U32(ctx, 31, 0x339C9Cu);
    ctx->pc = 0x339C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C94u;
    // 0x339c98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x339C94u, 0x339C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C9Cu;
label_339c9c:
    // 0x339c9c: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x339c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x339ca0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339ca4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339ca4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339CA8u;
    SET_GPR_U32(ctx, 31, 0x339CB0u);
    ctx->pc = 0x339CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CA8u;
    // 0x339cac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339CA8u, 0x339CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CB0u;
label_339cb0:
    // 0x339cb0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x339cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x339cb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339cb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339CB8u;
    SET_GPR_U32(ctx, 31, 0x339CC0u);
    ctx->pc = 0x339CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CB8u;
    // 0x339cbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339CB8u, 0x339CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CC0u;
label_339cc0:
    // 0x339cc0: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x339cc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x339cc4: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x339cc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x339cc8: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x339CC8u;
    {
        const bool branch_taken_0x339cc8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x339CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339CC8u;
        // 0x339ccc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339cc8) {
            ctx->pc = 0x339CE0u;
            goto label_339ce0;
        }
    }
    ctx->pc = 0x339CD0u;
    // 0x339cd0: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x339cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x339cd4: 0x10460002  beq         $v0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x339CD4u;
    {
        const bool branch_taken_0x339cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x339cd4) {
            ctx->pc = 0x339CE0u;
            goto label_339ce0;
        }
    }
    ctx->pc = 0x339CDCu;
    // 0x339cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x339cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339ce0:
    // 0x339ce0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339ce4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339CE4u;
    SET_GPR_U32(ctx, 31, 0x339CECu);
    ctx->pc = 0x339CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CE4u;
    // 0x339ce8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339CE4u, 0x339CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CECu;
label_339cec:
    // 0x339cec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339cf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x339cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x339cf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339CF4u;
    SET_GPR_U32(ctx, 31, 0x339CFCu);
    ctx->pc = 0x339CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CF4u;
    // 0x339cf8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339CF4u, 0x339CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CFCu;
label_339cfc:
    // 0x339cfc: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x339cfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x339d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x339d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x339d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x339d08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x339D08u;
    {
        const bool branch_taken_0x339d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339D08u;
        // 0x339d0c: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339d08) {
            ctx->pc = 0x339D24u;
            goto label_339d24;
        }
    }
    ctx->pc = 0x339D10u;
    // 0x339d10: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x339d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x339d14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339d18: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x339D18u;
    {
        const bool branch_taken_0x339d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x339d18) {
            ctx->pc = 0x339D24u;
            goto label_339d24;
        }
    }
    ctx->pc = 0x339D20u;
    // 0x339d20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x339d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_339d24:
    // 0x339d24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339D28u;
    SET_GPR_U32(ctx, 31, 0x339D30u);
    ctx->pc = 0x339D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D28u;
    // 0x339d2c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339D28u, 0x339D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D30u;
label_339d30:
    // 0x339d30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x339d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d34: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x339D34u;
    SET_GPR_U32(ctx, 31, 0x339D3Cu);
    ctx->pc = 0x339D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D34u;
    // 0x339d38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x339D34u, 0x339D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D3Cu;
label_339d3c:
    // 0x339d3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x339d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339D44u;
    SET_GPR_U32(ctx, 31, 0x339D4Cu);
    ctx->pc = 0x339D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D44u;
    // 0x339d48: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339D44u, 0x339D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D4Cu;
label_339d4c:
    // 0x339d4c: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x339d4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x339d50: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x339d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x339d54: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x339D54u;
    {
        const bool branch_taken_0x339d54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x339D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339D54u;
        // 0x339d58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339d54) {
            ctx->pc = 0x339D6Cu;
            goto label_339d6c;
        }
    }
    ctx->pc = 0x339D5Cu;
    // 0x339d5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x339d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x339d60: 0x12420002  beq         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x339D60u;
    {
        const bool branch_taken_0x339d60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x339d60) {
            ctx->pc = 0x339D6Cu;
            goto label_339d6c;
        }
    }
    ctx->pc = 0x339D68u;
    // 0x339d68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x339d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339d6c:
    // 0x339d6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339D70u;
    SET_GPR_U32(ctx, 31, 0x339D78u);
    ctx->pc = 0x339D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D70u;
    // 0x339d74: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339D70u, 0x339D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D78u;
label_339d78:
    // 0x339d78: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x339d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x339d7c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339d7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339d80: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339D80u;
    {
        const bool branch_taken_0x339d80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339d80) {
            ctx->pc = 0x339D90u;
            goto label_339d90;
        }
    }
    ctx->pc = 0x339D88u;
    // 0x339d88: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x339d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x339d8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339d8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339d90:
    // 0x339d90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339d94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339D94u;
    SET_GPR_U32(ctx, 31, 0x339D9Cu);
    ctx->pc = 0x339D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D94u;
    // 0x339d98: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339D94u, 0x339D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D9Cu;
label_339d9c:
    // 0x339d9c: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x339d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x339da0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339da4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339da4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339da8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339DA8u;
    SET_GPR_U32(ctx, 31, 0x339DB0u);
    ctx->pc = 0x339DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DA8u;
    // 0x339dac: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339DA8u, 0x339DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DB0u;
label_339db0:
    // 0x339db0: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x339db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x339db4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339db8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339db8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339dbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339DBCu;
    SET_GPR_U32(ctx, 31, 0x339DC4u);
    ctx->pc = 0x339DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DBCu;
    // 0x339dc0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339DBCu, 0x339DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DC4u;
label_339dc4:
    // 0x339dc4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x339dc4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x339dc8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x339dc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339dcc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x339dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x339dd0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x339DD0u;
    {
        const bool branch_taken_0x339dd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x339DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DD0u;
        // 0x339dd4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339dd0) {
            ctx->pc = 0x339DE8u;
            goto label_339de8;
        }
    }
    ctx->pc = 0x339DD8u;
    // 0x339dd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x339dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x339ddc: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x339DDCu;
    {
        const bool branch_taken_0x339ddc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x339ddc) {
            ctx->pc = 0x339DE8u;
            goto label_339de8;
        }
    }
    ctx->pc = 0x339DE4u;
    // 0x339de4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x339de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339de8:
    // 0x339de8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339dec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339DECu;
    SET_GPR_U32(ctx, 31, 0x339DF4u);
    ctx->pc = 0x339DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DECu;
    // 0x339df0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339DECu, 0x339DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DF4u;
label_339df4:
    // 0x339df4: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x339df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x339df8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339df8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339dfc: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339DFCu;
    {
        const bool branch_taken_0x339dfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339dfc) {
            ctx->pc = 0x339E0Cu;
            goto label_339e0c;
        }
    }
    ctx->pc = 0x339E04u;
    // 0x339e04: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x339e04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x339e08: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x339e08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339e0c:
    // 0x339e0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339e10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339E10u;
    SET_GPR_U32(ctx, 31, 0x339E18u);
    ctx->pc = 0x339E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E10u;
    // 0x339e14: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339E10u, 0x339E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E18u;
label_339e18:
    // 0x339e18: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x339e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x339e1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339e1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339e20: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339E20u;
    {
        const bool branch_taken_0x339e20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339e20) {
            ctx->pc = 0x339E30u;
            goto label_339e30;
        }
    }
    ctx->pc = 0x339E28u;
    // 0x339e28: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x339e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x339e2c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x339e2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339e30:
    // 0x339e30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339e34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339E34u;
    SET_GPR_U32(ctx, 31, 0x339E3Cu);
    ctx->pc = 0x339E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E34u;
    // 0x339e38: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339E34u, 0x339E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E3Cu;
label_339e3c:
    // 0x339e3c: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x339e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x339e40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339e44: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339e44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339e48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339E48u;
    SET_GPR_U32(ctx, 31, 0x339E50u);
    ctx->pc = 0x339E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E48u;
    // 0x339e4c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339E48u, 0x339E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E50u;
label_339e50:
    // 0x339e50: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x339e50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x339e54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339e58: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x339e58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339e5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339E5Cu;
    SET_GPR_U32(ctx, 31, 0x339E64u);
    ctx->pc = 0x339E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E5Cu;
    // 0x339e60: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339E5Cu, 0x339E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E64u;
label_339e64:
    // 0x339e64: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x339e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x339e68: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339e68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339e6c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339E6Cu;
    {
        const bool branch_taken_0x339e6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339e6c) {
            ctx->pc = 0x339E7Cu;
            goto label_339e7c;
        }
    }
    ctx->pc = 0x339E74u;
    // 0x339e74: 0x2203026  xor         $a2, $s1, $zero
    ctx->pc = 0x339e74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 0));
    // 0x339e78: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x339e78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339e7c:
    // 0x339e7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339e80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339E80u;
    SET_GPR_U32(ctx, 31, 0x339E88u);
    ctx->pc = 0x339E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E80u;
    // 0x339e84: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339E80u, 0x339E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E88u;
label_339e88:
    // 0x339e88: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x339e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
    // 0x339e8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339e8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339e90: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339E90u;
    {
        const bool branch_taken_0x339e90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339e90) {
            ctx->pc = 0x339EA0u;
            goto label_339ea0;
        }
    }
    ctx->pc = 0x339E98u;
    // 0x339e98: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x339e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x339e9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339e9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339ea0:
    // 0x339ea0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339ea4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339EA4u;
    SET_GPR_U32(ctx, 31, 0x339EACu);
    ctx->pc = 0x339EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EA4u;
    // 0x339ea8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339EA4u, 0x339EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EACu;
label_339eac:
    // 0x339eac: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x339eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x339eb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339eb4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339eb4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339eb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339EB8u;
    SET_GPR_U32(ctx, 31, 0x339EC0u);
    ctx->pc = 0x339EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EB8u;
    // 0x339ebc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339EB8u, 0x339EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EC0u;
label_339ec0:
    // 0x339ec0: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x339ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x339ec4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339ec8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339ec8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339ecc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339ECCu;
    SET_GPR_U32(ctx, 31, 0x339ED4u);
    ctx->pc = 0x339ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339ECCu;
    // 0x339ed0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339ECCu, 0x339ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339ED4u;
label_339ed4:
    // 0x339ed4: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x339ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x339ed8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339edc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339EDCu;
    SET_GPR_U32(ctx, 31, 0x339EE4u);
    ctx->pc = 0x339EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EDCu;
    // 0x339ee0: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339EDCu, 0x339EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EE4u;
label_339ee4:
    // 0x339ee4: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x339ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x339ee8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339eec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339eecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339ef0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339EF0u;
    SET_GPR_U32(ctx, 31, 0x339EF8u);
    ctx->pc = 0x339EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EF0u;
    // 0x339ef4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339EF0u, 0x339EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EF8u;
label_339ef8:
    // 0x339ef8: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x339ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x339efc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f00: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x339f00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x339f04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339F04u;
    SET_GPR_U32(ctx, 31, 0x339F0Cu);
    ctx->pc = 0x339F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F04u;
    // 0x339f08: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339F04u, 0x339F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F0Cu;
label_339f0c:
    // 0x339f0c: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x339f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x339f10: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339f14: 0x9042e785  lbu         $v0, -0x187B($v0)
    ctx->pc = 0x339f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E785u));
    // 0x339f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f1c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x339f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x339f20: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x339f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x339f24: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x339f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x339f28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339F28u;
    SET_GPR_U32(ctx, 31, 0x339F30u);
    ctx->pc = 0x339F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F28u;
    // 0x339f2c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339F28u, 0x339F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F30u;
label_339f30:
    // 0x339f30: 0x327300ff  andi        $s3, $s3, 0xFF
    ctx->pc = 0x339f30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x339f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x339f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f38: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x339f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x339f3c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x339F3Cu;
    SET_GPR_U32(ctx, 31, 0x339F44u);
    ctx->pc = 0x339F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F3Cu;
    // 0x339f40: 0x24450002  addiu       $a1, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x339F3Cu, 0x339F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F44u;
label_339f44:
    // 0x339f44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x339f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x339f48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339f4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339f50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339F50u;
    SET_GPR_U32(ctx, 31, 0x339F58u);
    ctx->pc = 0x339F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F50u;
    // 0x339f54: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339F50u, 0x339F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F58u;
label_339f58:
    // 0x339f58: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x339f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x339f5c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339f5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339f60: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339F60u;
    {
        const bool branch_taken_0x339f60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339f60) {
            ctx->pc = 0x339F70u;
            goto label_339f70;
        }
    }
    ctx->pc = 0x339F68u;
    // 0x339f68: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x339f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x339f6c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339f6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339f70:
    // 0x339f70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339F74u;
    SET_GPR_U32(ctx, 31, 0x339F7Cu);
    ctx->pc = 0x339F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F74u;
    // 0x339f78: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339F74u, 0x339F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F7Cu;
label_339f7c:
    // 0x339f7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f80: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x339F80u;
    SET_GPR_U32(ctx, 31, 0x339F88u);
    ctx->pc = 0x339F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F80u;
    // 0x339f84: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x339F80u, 0x339F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F88u;
label_339f88:
    // 0x339f88: 0x2fe1825  or          $v1, $s7, $fp
    ctx->pc = 0x339f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) | GPR_U64(ctx, 30));
    // 0x339f8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339f90: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x339f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x339f94: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x339f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x339f98: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x339f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x339f9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339F9Cu;
    SET_GPR_U32(ctx, 31, 0x339FA4u);
    ctx->pc = 0x339FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F9Cu;
    // 0x339fa0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339F9Cu, 0x339FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FA4u;
label_339fa4:
    // 0x339fa4: 0x14302b  sltu        $a2, $zero, $s4
    ctx->pc = 0x339fa4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x339fa8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339FA8u;
    {
        const bool branch_taken_0x339fa8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339fa8) {
            ctx->pc = 0x339FB8u;
            goto label_339fb8;
        }
    }
    ctx->pc = 0x339FB0u;
    // 0x339fb0: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x339fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x339fb4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339fb4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339fb8:
    // 0x339fb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339fbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339FBCu;
    SET_GPR_U32(ctx, 31, 0x339FC4u);
    ctx->pc = 0x339FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FBCu;
    // 0x339fc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339FBCu, 0x339FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FC4u;
label_339fc4:
    // 0x339fc4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x339fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339fc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339fcc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339FCCu;
    SET_GPR_U32(ctx, 31, 0x339FD4u);
    ctx->pc = 0x339FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FCCu;
    // 0x339fd0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339FCCu, 0x339FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FD4u;
label_339fd4:
    // 0x339fd4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x339fd4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x339fd8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x339fd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x339fdc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x339FDCu;
    {
        const bool branch_taken_0x339fdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x339fdc) {
            ctx->pc = 0x339FECu;
            goto label_339fec;
        }
    }
    ctx->pc = 0x339FE4u;
    // 0x339fe4: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x339fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x339fe8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x339fe8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_339fec:
    // 0x339fec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339ff0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339FF0u;
    SET_GPR_U32(ctx, 31, 0x339FF8u);
    ctx->pc = 0x339FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FF0u;
    // 0x339ff4: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339FF0u, 0x339FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FF8u;
label_339ff8:
    // 0x339ff8: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x339ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x339ffc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x339ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a000: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a000u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a004: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A004u;
    SET_GPR_U32(ctx, 31, 0x33A00Cu);
    ctx->pc = 0x33A008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A004u;
    // 0x33a008: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A004u, 0x33A00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A00Cu;
label_33a00c:
    // 0x33a00c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x33a00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a010: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a014: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A014u;
    SET_GPR_U32(ctx, 31, 0x33A01Cu);
    ctx->pc = 0x33A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A014u;
    // 0x33a018: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A014u, 0x33A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A01Cu;
label_33a01c:
    // 0x33a01c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x33a01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a020: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a024: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A024u;
    SET_GPR_U32(ctx, 31, 0x33A02Cu);
    ctx->pc = 0x33A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A024u;
    // 0x33a028: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A024u, 0x33A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A02Cu;
label_33a02c:
    // 0x33a02c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x33a02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a030: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x33a030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x33a034: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33A034u;
    SET_GPR_U32(ctx, 31, 0x33A03Cu);
    ctx->pc = 0x33A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A034u;
    // 0x33a038: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33A034u, 0x33A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A03Cu;
label_33a03c:
    // 0x33a03c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x33a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x33a040: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33A040u;
    {
        const bool branch_taken_0x33a040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a040) {
            ctx->pc = 0x33A064u;
            goto label_33a064;
        }
    }
    ctx->pc = 0x33A048u;
    // 0x33a048: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x33a048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x33a04c: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x33A04Cu;
    SET_GPR_U32(ctx, 31, 0x33A054u);
    ctx->pc = 0x33A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A04Cu;
    // 0x33a050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x33A04Cu, 0x33A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A054u;
label_33a054:
    // 0x33a054: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33A054u;
    SET_GPR_U32(ctx, 31, 0x33A05Cu);
    ctx->pc = 0x33A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A054u;
    // 0x33a058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33A054u, 0x33A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A05Cu;
label_33a05c:
    // 0x33a05c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33A05Cu;
    {
        const bool branch_taken_0x33a05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A05Cu;
        // 0x33a060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a05c) {
            ctx->pc = 0x33A080u;
            goto label_33a080;
        }
    }
    ctx->pc = 0x33A064u;
label_33a064:
    // 0x33a064: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a068: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33a068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33a06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a070: 0x24a595f0  addiu       $a1, $a1, -0x6A10
    ctx->pc = 0x33a070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940144));
    // 0x33a074: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33A074u;
    SET_GPR_U32(ctx, 31, 0x33A07Cu);
    ctx->pc = 0x33A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A074u;
    // 0x33a078: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33A074u, 0x33A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A07Cu;
label_33a07c:
    // 0x33a07c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33a07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a080:
    // 0x33a080: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x33a080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x33a084: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33a084u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33a088: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33a088u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33a08c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33a08cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33a090: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33a090u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33a094: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33a094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a098: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33a098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a09c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a0a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33a0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a0a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x33A0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0A8u;
        // 0x33a0ac: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A0B0u;
}
