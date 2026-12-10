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

// Function: sub_002E9A10
// Address: 0x2e9a10 - 0x2e9bc0
void sub_002E9A10_0x2e9a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9A10_0x2e9a10");
#endif

    switch (ctx->pc) {
        case 0x2e9a40u: goto label_2e9a40;
        case 0x2e9a5cu: goto label_2e9a5c;
        case 0x2e9a64u: goto label_2e9a64;
        case 0x2e9a7cu: goto label_2e9a7c;
        case 0x2e9adcu: goto label_2e9adc;
        case 0x2e9aecu: goto label_2e9aec;
        case 0x2e9b00u: goto label_2e9b00;
        case 0x2e9b2cu: goto label_2e9b2c;
        case 0x2e9b34u: goto label_2e9b34;
        case 0x2e9b48u: goto label_2e9b48;
        case 0x2e9b64u: goto label_2e9b64;
        case 0x2e9b78u: goto label_2e9b78;
        case 0x2e9ba0u: goto label_2e9ba0;
        default: break;
    }

    ctx->pc = 0x2e9a10u;

    // 0x2e9a10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e9a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e9a14: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9a18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e9a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e9a1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e9a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e9a20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9a24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9a2c: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2e9a2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e9a30: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9a30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9a34: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E9A34u;
    {
        const bool branch_taken_0x2e9a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A34u;
        // 0x2e9a38: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a34) {
            ctx->pc = 0x2E9A5Cu;
            goto label_2e9a5c;
        }
    }
    ctx->pc = 0x2E9A3Cu;
    // 0x2e9a3c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e9a40:
    // 0x2e9a40: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e9a44: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9a48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9a4c: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2E9A4Cu;
    {
        const bool branch_taken_0x2e9a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9a4c) {
            ctx->pc = 0x2E9A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9A4Cu;
            // 0x2e9a50: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9B34u;
            goto label_2e9b34;
        }
    }
    ctx->pc = 0x2E9A54u;
    // 0x2e9a54: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2E9A54u;
    {
        const bool branch_taken_0x2e9a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A54u;
        // 0x2e9a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a54) {
            ctx->pc = 0x2E9BA4u;
            goto label_2e9ba4;
        }
    }
    ctx->pc = 0x2E9A5Cu;
label_2e9a5c:
    // 0x2e9a5c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9A5Cu;
    SET_GPR_U32(ctx, 31, 0x2E9A64u);
    ctx->pc = 0x2E9A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9A5Cu;
    // 0x2e9a60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9A5Cu, 0x2E9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9A64u;
label_2e9a64:
    // 0x2e9a64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e9a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9a68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e9a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9a6c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9A6Cu;
    {
        const bool branch_taken_0x2e9a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2e9a6c) {
            ctx->pc = 0x2E9A7Cu;
            goto label_2e9a7c;
        }
    }
    ctx->pc = 0x2E9A74u;
    // 0x2e9a74: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2E9A74u;
    {
        const bool branch_taken_0x2e9a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A74u;
        // 0x2e9a78: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a74) {
            ctx->pc = 0x2E9A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9a40;
        }
    }
    ctx->pc = 0x2E9A7Cu;
label_2e9a7c:
    // 0x2e9a7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9a80: 0x8c42180c  lw          $v0, 0x180C($v0)
    ctx->pc = 0x2e9a80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2e9a84: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E9A84u;
    {
        const bool branch_taken_0x2e9a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9a84) {
            ctx->pc = 0x2E9B2Cu;
            goto label_2e9b2c;
        }
    }
    ctx->pc = 0x2E9A8Cu;
    // 0x2e9a8c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9a90: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9a94: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2e9a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e9a98: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E9A98u;
    {
        const bool branch_taken_0x2e9a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e9a98) {
            ctx->pc = 0x2E9AACu;
            goto label_2e9aac;
        }
    }
    ctx->pc = 0x2E9AA0u;
    // 0x2e9aa0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e9aa4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e9aa4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e9aa8: 0x2810  mfhi        $a1
    ctx->pc = 0x2e9aa8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2e9aac:
    // 0x2e9aac: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2e9aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2e9ab0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e9ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e9ab4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x2e9ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2e9ab8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e9ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e9abc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2e9abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2e9ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9ac4: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x2e9ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9ac8: 0x92330012  lbu         $s3, 0x12($s1)
    ctx->pc = 0x2e9ac8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x2e9acc: 0x16620017  bne         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2E9ACCu;
    {
        const bool branch_taken_0x2e9acc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9acc) {
            ctx->pc = 0x2E9B2Cu;
            goto label_2e9b2c;
        }
    }
    ctx->pc = 0x2E9AD4u;
    // 0x2e9ad4: 0xc25989c  jal         func_966270
    ctx->pc = 0x2E9AD4u;
    SET_GPR_U32(ctx, 31, 0x2E9ADCu);
    ctx->pc = 0x2E9AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9AD4u;
    // 0x2e9ad8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966270u, 0x2E9AD4u, 0x2E9ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9ADCu;
label_2e9adc:
    // 0x2e9adc: 0x3a630001  xori        $v1, $s3, 0x1
    ctx->pc = 0x2e9adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x2e9ae0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e9ae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9ae4: 0xc25989c  jal         func_966270
    ctx->pc = 0x2E9AE4u;
    SET_GPR_U32(ctx, 31, 0x2E9AECu);
    ctx->pc = 0x2E9AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9AE4u;
    // 0x2e9ae8: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x966270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966270u, 0x2E9AE4u, 0x2E9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9AECu;
label_2e9aec:
    // 0x2e9aec: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x2e9aecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e9af0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2E9AF0u;
    {
        const bool branch_taken_0x2e9af0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9af0) {
            ctx->pc = 0x2E9B2Cu;
            goto label_2e9b2c;
        }
    }
    ctx->pc = 0x2E9AF8u;
    // 0x2e9af8: 0xc29c918  jal         func_A72460
    ctx->pc = 0x2E9AF8u;
    SET_GPR_U32(ctx, 31, 0x2E9B00u);
    ctx->pc = 0x2E9AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9AF8u;
    // 0x2e9afc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA72460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA72460u, 0x2E9AF8u, 0x2E9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B00u;
label_2e9b00:
    // 0x2e9b00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2e9b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2e9b04: 0x0  nop
    ctx->pc = 0x2e9b04u;
    // NOP
    // 0x2e9b08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e9b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2e9b0c: 0x3c024a10  lui         $v0, 0x4A10
    ctx->pc = 0x2e9b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18960 << 16));
    // 0x2e9b10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e9b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e9b14: 0x0  nop
    ctx->pc = 0x2e9b14u;
    // NOP
    // 0x2e9b18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2e9b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e9b1c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9B1Cu;
    {
        const bool branch_taken_0x2e9b1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e9b1c) {
            ctx->pc = 0x2E9B2Cu;
            goto label_2e9b2c;
        }
    }
    ctx->pc = 0x2E9B24u;
    // 0x2e9b24: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2E9B24u;
    {
        const bool branch_taken_0x2e9b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B24u;
        // 0x2e9b28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b24) {
            ctx->pc = 0x2E9A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9a40;
        }
    }
    ctx->pc = 0x2E9B2Cu;
label_2e9b2c:
    // 0x2e9b2c: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2E9B2Cu;
    {
        const bool branch_taken_0x2e9b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B2Cu;
        // 0x2e9b30: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b2c) {
            ctx->pc = 0x2E9A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9a40;
        }
    }
    ctx->pc = 0x2E9B34u;
label_2e9b34:
    // 0x2e9b34: 0x27828284  addiu       $v0, $gp, -0x7D7C
    ctx->pc = 0x2e9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935172));
    // 0x2e9b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9b3c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2e9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9b40: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E9B40u;
    SET_GPR_U32(ctx, 31, 0x2E9B48u);
    ctx->pc = 0x2E9B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B40u;
    // 0x2e9b44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E9B40u, 0x2E9B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B48u;
label_2e9b48:
    // 0x2e9b48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e9b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9b4c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9B4Cu;
    {
        const bool branch_taken_0x2e9b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e9b4c) {
            ctx->pc = 0x2E9B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9B4Cu;
            // 0x2e9b50: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9B64u;
            goto label_2e9b64;
        }
    }
    ctx->pc = 0x2E9B54u;
    // 0x2e9b54: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9b58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e9b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9b5c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2E9B5Cu;
    {
        const bool branch_taken_0x2e9b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B5Cu;
        // 0x2e9b60: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b5c) {
            ctx->pc = 0x2E9BA4u;
            goto label_2e9ba4;
        }
    }
    ctx->pc = 0x2E9B64u;
label_2e9b64:
    // 0x2e9b64: 0x27828284  addiu       $v0, $gp, -0x7D7C
    ctx->pc = 0x2e9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935172));
    // 0x2e9b68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9b6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9b70: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9B70u;
    SET_GPR_U32(ctx, 31, 0x2E9B78u);
    ctx->pc = 0x2E9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B70u;
    // 0x2e9b74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9B70u, 0x2E9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B78u;
label_2e9b78:
    // 0x2e9b78: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e9b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9b7c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9b80: 0x27828284  addiu       $v0, $gp, -0x7D7C
    ctx->pc = 0x2e9b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935172));
    // 0x2e9b84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e9b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9b88: 0x24a598f0  addiu       $a1, $a1, -0x6710
    ctx->pc = 0x2e9b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940912));
    // 0x2e9b8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9b94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e9b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9b98: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9B98u;
    SET_GPR_U32(ctx, 31, 0x2E9BA0u);
    ctx->pc = 0x2E9B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B98u;
    // 0x2e9b9c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9B98u, 0x2E9BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9BA0u;
label_2e9ba0:
    // 0x2e9ba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9ba4:
    // 0x2e9ba4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e9ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e9ba8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e9ba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e9bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e9bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9bb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BB8u;
        // 0x2e9bbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9BC0u;
}
