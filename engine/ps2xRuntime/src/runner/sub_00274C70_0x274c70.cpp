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

// Function: sub_00274C70
// Address: 0x274c70 - 0x274f50
void sub_00274C70_0x274c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00274C70_0x274c70");
#endif

    switch (ctx->pc) {
        case 0x274cf8u: goto label_274cf8;
        case 0x274d00u: goto label_274d00;
        case 0x274d0cu: goto label_274d0c;
        case 0x274d38u: goto label_274d38;
        case 0x274d48u: goto label_274d48;
        case 0x274d5cu: goto label_274d5c;
        case 0x274da4u: goto label_274da4;
        case 0x274df0u: goto label_274df0;
        case 0x274e1cu: goto label_274e1c;
        case 0x274e34u: goto label_274e34;
        case 0x274ee8u: goto label_274ee8;
        case 0x274ef0u: goto label_274ef0;
        case 0x274f00u: goto label_274f00;
        case 0x274f20u: goto label_274f20;
        case 0x274f2cu: goto label_274f2c;
        default: break;
    }

    ctx->pc = 0x274c70u;

    // 0x274c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x274c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x274c74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274c78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x274c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x274c7c: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x274c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x274c80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x274c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x274c84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x274c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x274c88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x274c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x274c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x274c90: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x274c90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x274c94: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x274c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x274c98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274c9c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x274c9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x274ca0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x274CA0u;
    {
        const bool branch_taken_0x274ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CA0u;
        // 0x274ca4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ca0) {
            ctx->pc = 0x274D00u;
            goto label_274d00;
        }
    }
    ctx->pc = 0x274CA8u;
    // 0x274ca8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x274ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x274cac: 0x94430030  lhu         $v1, 0x30($v0)
    ctx->pc = 0x274cacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x274cb0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x274CB0u;
    {
        const bool branch_taken_0x274cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x274cb0) {
            ctx->pc = 0x274CF8u;
            goto label_274cf8;
        }
    }
    ctx->pc = 0x274CB8u;
    // 0x274cb8: 0x24020320  addiu       $v0, $zero, 0x320
    ctx->pc = 0x274cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x274cbc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x274CBCu;
    {
        const bool branch_taken_0x274cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x274cbc) {
            ctx->pc = 0x274CF8u;
            goto label_274cf8;
        }
    }
    ctx->pc = 0x274CC4u;
    // 0x274cc4: 0x24020348  addiu       $v0, $zero, 0x348
    ctx->pc = 0x274cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
    // 0x274cc8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x274CC8u;
    {
        const bool branch_taken_0x274cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x274cc8) {
            ctx->pc = 0x274CF8u;
            goto label_274cf8;
        }
    }
    ctx->pc = 0x274CD0u;
    // 0x274cd0: 0x2402031f  addiu       $v0, $zero, 0x31F
    ctx->pc = 0x274cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 799));
    // 0x274cd4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x274CD4u;
    {
        const bool branch_taken_0x274cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x274cd4) {
            ctx->pc = 0x274CF8u;
            goto label_274cf8;
        }
    }
    ctx->pc = 0x274CDCu;
    // 0x274cdc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x274ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274ce4: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x274ce4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x274ce8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x274CE8u;
    {
        const bool branch_taken_0x274ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x274ce8) {
            ctx->pc = 0x274D00u;
            goto label_274d00;
        }
    }
    ctx->pc = 0x274CF0u;
    // 0x274cf0: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x274CF0u;
    {
        const bool branch_taken_0x274cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CF0u;
        // 0x274cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cf0) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274CF8u;
label_274cf8:
    // 0x274cf8: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x274CF8u;
    {
        const bool branch_taken_0x274cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CF8u;
        // 0x274cfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cf8) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274D00u;
label_274d00:
    // 0x274d00: 0x9645010c  lhu         $a1, 0x10C($s2)
    ctx->pc = 0x274d00u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x274d04: 0xc261cd8  jal         func_987360
    ctx->pc = 0x274D04u;
    SET_GPR_U32(ctx, 31, 0x274D0Cu);
    ctx->pc = 0x274D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D04u;
    // 0x274d08: 0x96440026  lhu         $a0, 0x26($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x274D04u, 0x274D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D0Cu;
label_274d0c:
    // 0x274d0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x274d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x274d10: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x274d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x274d14: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x274D14u;
    {
        const bool branch_taken_0x274d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274d14) {
            ctx->pc = 0x274D38u;
            goto label_274d38;
        }
    }
    ctx->pc = 0x274D1Cu;
    // 0x274d1c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274d20: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x274d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x274d24: 0x28411200  slti        $at, $v0, 0x1200
    ctx->pc = 0x274d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4608) ? 1 : 0);
    // 0x274d28: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x274D28u;
    {
        const bool branch_taken_0x274d28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274d28) {
            ctx->pc = 0x274D38u;
            goto label_274d38;
        }
    }
    ctx->pc = 0x274D30u;
    // 0x274d30: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x274D30u;
    {
        const bool branch_taken_0x274d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D30u;
        // 0x274d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274d30) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274D38u;
label_274d38:
    // 0x274d38: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274d3c: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x274d3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x274d40: 0xc261cd8  jal         func_987360
    ctx->pc = 0x274D40u;
    SET_GPR_U32(ctx, 31, 0x274D48u);
    ctx->pc = 0x274D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D40u;
    // 0x274d44: 0x96450026  lhu         $a1, 0x26($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x274D40u, 0x274D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D48u;
label_274d48:
    // 0x274d48: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x274d48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x274d4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274d50: 0xc45420d8  lwc1        $f20, 0x20D8($v0)
    ctx->pc = 0x274d50u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x274d54: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x274D54u;
    SET_GPR_U32(ctx, 31, 0x274D5Cu);
    ctx->pc = 0x274D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274D54u;
    // 0x274d58: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x274D54u, 0x274D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274D5Cu;
label_274d5c:
    // 0x274d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274d60: 0x0  nop
    ctx->pc = 0x274d60u;
    // NOP
    // 0x274d64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x274d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274d68: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x274d68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274d6c: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
    ctx->pc = 0x274D6Cu;
    {
        const bool branch_taken_0x274d6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x274d6c) {
            ctx->pc = 0x274EE8u;
            goto label_274ee8;
        }
    }
    ctx->pc = 0x274D74u;
    // 0x274d74: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274d78: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x274d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x274d7c: 0x28414400  slti        $at, $v0, 0x4400
    ctx->pc = 0x274d7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17408) ? 1 : 0);
    // 0x274d80: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x274D80u;
    {
        const bool branch_taken_0x274d80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274d80) {
            ctx->pc = 0x274EE8u;
            goto label_274ee8;
        }
    }
    ctx->pc = 0x274D88u;
    // 0x274d88: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x274d88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x274d8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274d90: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x274d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x274d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274d98: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x274d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x274d9c: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x274D9Cu;
    {
        const bool branch_taken_0x274d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x274d9c) {
            ctx->pc = 0x274EF0u;
            goto label_274ef0;
        }
    }
    ctx->pc = 0x274DA4u;
label_274da4:
    // 0x274da4: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x274da4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x274da8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274dac: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x274dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x274db0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274db4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x274db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x274db8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x274DB8u;
    {
        const bool branch_taken_0x274db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274db8) {
            ctx->pc = 0x274E1Cu;
            goto label_274e1c;
        }
    }
    ctx->pc = 0x274DC0u;
    // 0x274dc0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x274dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274dc8: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x274dc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x274dcc: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x274DCCu;
    {
        const bool branch_taken_0x274dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x274dcc) {
            ctx->pc = 0x274E1Cu;
            goto label_274e1c;
        }
    }
    ctx->pc = 0x274DD4u;
    // 0x274dd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274dd8: 0x904220f0  lbu         $v0, 0x20F0($v0)
    ctx->pc = 0x274dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720F0u));
    // 0x274ddc: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274DDCu;
    {
        const bool branch_taken_0x274ddc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x274ddc) {
            ctx->pc = 0x274DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274DDCu;
            // 0x274de0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274DF0u;
            goto label_274df0;
        }
    }
    ctx->pc = 0x274DE4u;
    // 0x274de4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274de8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x274DE8u;
    {
        const bool branch_taken_0x274de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274DE8u;
        // 0x274dec: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x274de8) {
            ctx->pc = 0x274E08u;
            goto label_274e08;
        }
    }
    ctx->pc = 0x274DF0u;
label_274df0:
    // 0x274df0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x274df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x274df4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x274df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x274df8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x274df8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274dfc: 0x0  nop
    ctx->pc = 0x274dfcu;
    // NOP
    // 0x274e00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x274e00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274e04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x274e04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_274e08:
    // 0x274e08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x274e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274e0c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x274E0Cu;
    {
        const bool branch_taken_0x274e0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x274e0c) {
            ctx->pc = 0x274E1Cu;
            goto label_274e1c;
        }
    }
    ctx->pc = 0x274E14u;
    // 0x274e14: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x274E14u;
    {
        const bool branch_taken_0x274e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274E14u;
        // 0x274e18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274e14) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274E1Cu;
label_274e1c:
    // 0x274e1c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x274e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x274e20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274e24: 0x0  nop
    ctx->pc = 0x274e24u;
    // NOP
    // 0x274e28: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x274e28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274e2c: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x274E2Cu;
    {
        const bool branch_taken_0x274e2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x274e2c) {
            ctx->pc = 0x274F20u;
            goto label_274f20;
        }
    }
    ctx->pc = 0x274E34u;
label_274e34:
    // 0x274e34: 0x8f868178  lw          $a2, -0x7E88($gp)
    ctx->pc = 0x274e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274e38: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x274e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x274e3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x274e3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x274e40: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x274e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x274e44: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x274e44u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x274e48: 0x0  nop
    ctx->pc = 0x274e48u;
    // NOP
    // 0x274e4c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274e4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274e50: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x274e50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x274e54: 0x0  nop
    ctx->pc = 0x274e54u;
    // NOP
    // 0x274e58: 0x58a00001  blezl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x274E58u;
    {
        const bool branch_taken_0x274e58 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x274e58) {
            ctx->pc = 0x274E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274E58u;
            // 0x274e5c: 0x52823  negu        $a1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274E60u;
            goto label_274e60;
        }
    }
    ctx->pc = 0x274E60u;
label_274e60:
    // 0x274e60: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x274e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x274e64: 0x2241018  mult        $v0, $s1, $a0
    ctx->pc = 0x274e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x274e68: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x274e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x274e6c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x274E6Cu;
    {
        const bool branch_taken_0x274e6c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x274E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274E6Cu;
        // 0x274e70: 0x311c3  sra         $v0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274e6c) {
            ctx->pc = 0x274E7Cu;
            goto label_274e7c;
        }
    }
    ctx->pc = 0x274E74u;
    // 0x274e74: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x274e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x274e78: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x274e78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_274e7c:
    // 0x274e7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274e80: 0x3c0345e0  lui         $v1, 0x45E0
    ctx->pc = 0x274e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17888 << 16));
    // 0x274e84: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x274e84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x274e88: 0x28810021  slti        $at, $a0, 0x21
    ctx->pc = 0x274e88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x274e8c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x274e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x274e90: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x274e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x274e94: 0x46800160  cvt.s.w     $f5, $f0
    ctx->pc = 0x274e94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x274e98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274e9c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x274e9cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274ea0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x274ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x274ea4: 0xc44320d8  lwc1        $f3, 0x20D8($v0)
    ctx->pc = 0x274ea4u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x274ea8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x274ea8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x274eac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x274eacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274eb0: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x274eb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x274eb4: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x274eb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x274eb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x274eb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x274ebc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274ec0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x274ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x274ec4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x274EC4u;
    {
        const bool branch_taken_0x274ec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274ec4) {
            ctx->pc = 0x274ED0u;
            goto label_274ed0;
        }
    }
    ctx->pc = 0x274ECCu;
    // 0x274ecc: 0x24631000  addiu       $v1, $v1, 0x1000
    ctx->pc = 0x274eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
label_274ed0:
    // 0x274ed0: 0x8cc20050  lw          $v0, 0x50($a2)
    ctx->pc = 0x274ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x274ed4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x274ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x274ed8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x274ED8u;
    {
        const bool branch_taken_0x274ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274ed8) {
            ctx->pc = 0x274EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274ED8u;
            // 0x274edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274EE0u;
    // 0x274ee0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x274EE0u;
    {
        const bool branch_taken_0x274ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274EE0u;
        // 0x274ee4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ee0) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274EE8u;
label_274ee8:
    // 0x274ee8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x274EE8u;
    {
        const bool branch_taken_0x274ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274EE8u;
        // 0x274eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ee8) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274EF0u;
label_274ef0:
    // 0x274ef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274ef4: 0xc45420d8  lwc1        $f20, 0x20D8($v0)
    ctx->pc = 0x274ef4u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x274ef8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x274EF8u;
    SET_GPR_U32(ctx, 31, 0x274F00u);
    ctx->pc = 0x274EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274EF8u;
    // 0x274efc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x274EF8u, 0x274F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274F00u;
label_274f00:
    // 0x274f00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274f04: 0x0  nop
    ctx->pc = 0x274f04u;
    // NOP
    // 0x274f08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x274f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274f0c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x274f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274f10: 0x4501ffa4  bc1t        . + 4 + (-0x5C << 2)
    ctx->pc = 0x274F10u;
    {
        const bool branch_taken_0x274f10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x274f10) {
            ctx->pc = 0x274DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_274da4;
        }
    }
    ctx->pc = 0x274F18u;
    // 0x274f18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x274F18u;
    {
        const bool branch_taken_0x274f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F18u;
        // 0x274f1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f18) {
            ctx->pc = 0x274F2Cu;
            goto label_274f2c;
        }
    }
    ctx->pc = 0x274F20u;
label_274f20:
    // 0x274f20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274f24: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x274F24u;
    {
        const bool branch_taken_0x274f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F24u;
        // 0x274f28: 0xe44020d8  swc1        $f0, 0x20D8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8408), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f24) {
            ctx->pc = 0x274E34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_274e34;
        }
    }
    ctx->pc = 0x274F2Cu;
label_274f2c:
    // 0x274f2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x274f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274f30: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x274f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x274f34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x274f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274f38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x274f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274f3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x274f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274f40: 0x3e00008  jr          $ra
    ctx->pc = 0x274F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F40u;
        // 0x274f44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274F48u;
    // 0x274f48: 0x0  nop
    ctx->pc = 0x274f48u;
    // NOP
    // 0x274f4c: 0x0  nop
    ctx->pc = 0x274f4cu;
    // NOP
    ctx->pc = 0x274f50u;
}
