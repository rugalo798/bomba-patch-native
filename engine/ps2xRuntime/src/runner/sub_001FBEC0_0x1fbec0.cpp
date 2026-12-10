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

// Function: sub_001FBEC0
// Address: 0x1fbec0 - 0x1fc6b0
void sub_001FBEC0_0x1fbec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBEC0_0x1fbec0");
#endif

    switch (ctx->pc) {
        case 0x1fbf10u: goto label_1fbf10;
        case 0x1fbf48u: goto label_1fbf48;
        case 0x1fbfa0u: goto label_1fbfa0;
        case 0x1fbfa8u: goto label_1fbfa8;
        case 0x1fbfb0u: goto label_1fbfb0;
        case 0x1fbfb8u: goto label_1fbfb8;
        case 0x1fbfd8u: goto label_1fbfd8;
        case 0x1fc030u: goto label_1fc030;
        case 0x1fc070u: goto label_1fc070;
        case 0x1fc0d0u: goto label_1fc0d0;
        case 0x1fc0f0u: goto label_1fc0f0;
        case 0x1fc110u: goto label_1fc110;
        case 0x1fc154u: goto label_1fc154;
        case 0x1fc1b8u: goto label_1fc1b8;
        case 0x1fc200u: goto label_1fc200;
        case 0x1fc23cu: goto label_1fc23c;
        case 0x1fc244u: goto label_1fc244;
        case 0x1fc258u: goto label_1fc258;
        case 0x1fc298u: goto label_1fc298;
        case 0x1fc2c8u: goto label_1fc2c8;
        case 0x1fc334u: goto label_1fc334;
        case 0x1fc370u: goto label_1fc370;
        case 0x1fc3acu: goto label_1fc3ac;
        case 0x1fc3dcu: goto label_1fc3dc;
        case 0x1fc418u: goto label_1fc418;
        case 0x1fc4ecu: goto label_1fc4ec;
        case 0x1fc4f4u: goto label_1fc4f4;
        case 0x1fc510u: goto label_1fc510;
        case 0x1fc518u: goto label_1fc518;
        case 0x1fc520u: goto label_1fc520;
        case 0x1fc528u: goto label_1fc528;
        case 0x1fc54cu: goto label_1fc54c;
        case 0x1fc568u: goto label_1fc568;
        case 0x1fc578u: goto label_1fc578;
        case 0x1fc5bcu: goto label_1fc5bc;
        case 0x1fc5d8u: goto label_1fc5d8;
        case 0x1fc600u: goto label_1fc600;
        case 0x1fc608u: goto label_1fc608;
        case 0x1fc62cu: goto label_1fc62c;
        case 0x1fc658u: goto label_1fc658;
        case 0x1fc66cu: goto label_1fc66c;
        case 0x1fc674u: goto label_1fc674;
        case 0x1fc67cu: goto label_1fc67c;
        default: break;
    }

    ctx->pc = 0x1fbec0u;

    // 0x1fbec0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1fbec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1fbec4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fbec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fbec8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1fbec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1fbecc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1fbeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1fbed0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1fbed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1fbed4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1fbed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1fbed8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1fbed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1fbedc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fbedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fbee0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fbee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fbee4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fbee4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fbee8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1fbee8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1fbeec: 0x9047184d  lbu         $a3, 0x184D($v0)
    ctx->pc = 0x1fbeecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1fbef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1fbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fbef4: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBEF4u;
    {
        const bool branch_taken_0x1fbef4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbef4) {
            ctx->pc = 0x1FBF10u;
            goto label_1fbf10;
        }
    }
    ctx->pc = 0x1FBEFCu;
    // 0x1fbefc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fbefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fbf00: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1fbf00u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fbf04: 0x0  nop
    ctx->pc = 0x1fbf04u;
    // NOP
    // 0x1fbf08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBF08u;
    {
        const bool branch_taken_0x1fbf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF08u;
        // 0x1fbf0c: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf08) {
            ctx->pc = 0x1FBF14u;
            goto label_1fbf14;
        }
    }
    ctx->pc = 0x1FBF10u;
label_1fbf10:
    // 0x1fbf10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fbf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbf14:
    // 0x1fbf14: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1fbf14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1fbf18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fbf18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fbf1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fbf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fbf20: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1fbf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1fbf24: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1fbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1fbf28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fbf28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fbf2c: 0x10850171  beq         $a0, $a1, . + 4 + (0x171 << 2)
    ctx->pc = 0x1FBF2Cu;
    {
        const bool branch_taken_0x1fbf2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FBF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF2Cu;
        // 0x1fbf30: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf2c) {
            ctx->pc = 0x1FC4F4u;
            goto label_1fc4f4;
        }
    }
    ctx->pc = 0x1FBF34u;
    // 0x1fbf34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fbf38: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBF38u;
    {
        const bool branch_taken_0x1fbf38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbf38) {
            ctx->pc = 0x1FBF48u;
            goto label_1fbf48;
        }
    }
    ctx->pc = 0x1FBF40u;
    // 0x1fbf40: 0x100001cc  b           . + 4 + (0x1CC << 2)
    ctx->pc = 0x1FBF40u;
    {
        const bool branch_taken_0x1fbf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbf40) {
            ctx->pc = 0x1FC674u;
            goto label_1fc674;
        }
    }
    ctx->pc = 0x1FBF48u;
label_1fbf48:
    // 0x1fbf48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1fbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fbf4c: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBF4Cu;
    {
        const bool branch_taken_0x1fbf4c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbf4c) {
            ctx->pc = 0x1FBF60u;
            goto label_1fbf60;
        }
    }
    ctx->pc = 0x1FBF54u;
    // 0x1fbf54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fbf58: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1fbf58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fbf5c: 0x2810  mfhi        $a1
    ctx->pc = 0x1fbf5cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1fbf60:
    // 0x1fbf60: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1fbf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1fbf64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fbf64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fbf68: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fbf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fbf6c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1fbf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1fbf70: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1fbf70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1fbf74: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1fbf74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fbf78: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x1fbf78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1fbf7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBF7Cu;
    {
        const bool branch_taken_0x1fbf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbf7c) {
            ctx->pc = 0x1FBF98u;
            goto label_1fbf98;
        }
    }
    ctx->pc = 0x1FBF84u;
    // 0x1fbf84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fbf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fbf88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fbf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fbf8c: 0x9042214e  lbu         $v0, 0x214E($v0)
    ctx->pc = 0x1fbf8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fbf90: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FBF90u;
    {
        const bool branch_taken_0x1fbf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fbf90) {
            ctx->pc = 0x1FBFB8u;
            goto label_1fbfb8;
        }
    }
    ctx->pc = 0x1FBF98u;
label_1fbf98:
    // 0x1fbf98: 0xc07d1bc  jal         func_1F46F0
    ctx->pc = 0x1FBF98u;
    SET_GPR_U32(ctx, 31, 0x1FBFA0u);
    ctx->pc = 0x1FBF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF98u;
    // 0x1fbf9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F46F0u, 0x1FBF98u, 0x1FBFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFA0u;
label_1fbfa0:
    // 0x1fbfa0: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x1FBFA0u;
    SET_GPR_U32(ctx, 31, 0x1FBFA8u);
    ctx->pc = 0x1FBFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBFA0u;
    // 0x1fbfa4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x1FBFA0u, 0x1FBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFA8u;
label_1fbfa8:
    // 0x1fbfa8: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1FBFA8u;
    SET_GPR_U32(ctx, 31, 0x1FBFB0u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1FBFA8u, 0x1FBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFB0u;
label_1fbfb0:
    // 0x1fbfb0: 0x100001b3  b           . + 4 + (0x1B3 << 2)
    ctx->pc = 0x1FBFB0u;
    {
        const bool branch_taken_0x1fbfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFB0u;
        // 0x1fbfb4: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfb0) {
            ctx->pc = 0x1FC680u;
            goto label_1fc680;
        }
    }
    ctx->pc = 0x1FBFB8u;
label_1fbfb8:
    // 0x1fbfb8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fbfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fbfbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fbfbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fbfc0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1fbfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fbfc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fbfc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbfc8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBFC8u;
    {
        const bool branch_taken_0x1fbfc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbfc8) {
            ctx->pc = 0x1FBFD8u;
            goto label_1fbfd8;
        }
    }
    ctx->pc = 0x1FBFD0u;
    // 0x1fbfd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBFD0u;
    {
        const bool branch_taken_0x1fbfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFD0u;
        // 0x1fbfd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfd0) {
            ctx->pc = 0x1FBFDCu;
            goto label_1fbfdc;
        }
    }
    ctx->pc = 0x1FBFD8u;
label_1fbfd8:
    // 0x1fbfd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fbfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbfdc:
    // 0x1fbfdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fbfdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fbfe0: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x1fbfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x1fbfe4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fbfe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fbfe8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fbfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fbfec: 0x34420e56  ori         $v0, $v0, 0xE56
    ctx->pc = 0x1fbfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fbff0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbff4: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x1fbff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1fbff8: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x1fbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x1fbffc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fbffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fc000: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1fc000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1fc004: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x1fc004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1fc008: 0x24424000  addiu       $v0, $v0, 0x4000
    ctx->pc = 0x1fc008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x1fc00c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc00cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc010: 0x0  nop
    ctx->pc = 0x1fc010u;
    // NOP
    // 0x1fc014: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fc014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc018: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1fc018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fc01c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1fc01cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fc020: 0x0  nop
    ctx->pc = 0x1fc020u;
    // NOP
    // 0x1fc024: 0x0  nop
    ctx->pc = 0x1fc024u;
    // NOP
    // 0x1fc028: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FC028u;
    SET_GPR_U32(ctx, 31, 0x1FC030u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FC028u, 0x1FC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC030u;
label_1fc030:
    // 0x1fc030: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1fc030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1fc034: 0x27b400a4  addiu       $s4, $sp, 0xA4
    ctx->pc = 0x1fc034u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1fc038: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc03c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fc03cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc040: 0x3c02c3b6  lui         $v0, 0xC3B6
    ctx->pc = 0x1fc040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50102 << 16));
    // 0x1fc044: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1fc044u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1fc048: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1fc048u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1fc04c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc050: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x1fc050u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x1fc054: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1fc054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1fc058: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fc058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc05c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fc05cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc060: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC060u;
    {
        const bool branch_taken_0x1fc060 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc060) {
            ctx->pc = 0x1FC070u;
            goto label_1fc070;
        }
    }
    ctx->pc = 0x1FC068u;
    // 0x1fc068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC068u;
    {
        const bool branch_taken_0x1fc068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC068u;
        // 0x1fc06c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc068) {
            ctx->pc = 0x1FC074u;
            goto label_1fc074;
        }
    }
    ctx->pc = 0x1FC070u;
label_1fc070:
    // 0x1fc070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc074:
    // 0x1fc074: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x1fc074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1fc078: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc07c: 0x27b500a8  addiu       $s5, $sp, 0xA8
    ctx->pc = 0x1fc07cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1fc080: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x1fc080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x1fc084: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fc084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fc088: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1fc088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1fc08c: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x1fc08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1fc090: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1fc090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fc094: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fc094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fc098: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fc098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fc09c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fc09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fc0a0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fc0a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc0a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fc0a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc0a8: 0x0  nop
    ctx->pc = 0x1fc0a8u;
    // NOP
    // 0x1fc0ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fc0acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc0b0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1fc0b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fc0b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc0b8: 0x0  nop
    ctx->pc = 0x1fc0b8u;
    // NOP
    // 0x1fc0bc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fc0bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fc0c0: 0x0  nop
    ctx->pc = 0x1fc0c0u;
    // NOP
    // 0x1fc0c4: 0x0  nop
    ctx->pc = 0x1fc0c4u;
    // NOP
    // 0x1fc0c8: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FC0C8u;
    SET_GPR_U32(ctx, 31, 0x1FC0D0u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FC0C8u, 0x1FC0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0D0u;
label_1fc0d0:
    // 0x1fc0d0: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1fc0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1fc0d4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1fc0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1fc0d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fc0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc0dc: 0x0  nop
    ctx->pc = 0x1fc0dcu;
    // NOP
    // 0x1fc0e0: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1fc0e0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1fc0e4: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x1fc0e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x1fc0e8: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FC0E8u;
    SET_GPR_U32(ctx, 31, 0x1FC0F0u);
    ctx->pc = 0x1FC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC0E8u;
    // 0x1fc0ec: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FC0E8u, 0x1FC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0F0u;
label_1fc0f0:
    // 0x1fc0f0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc0f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fc0f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc0f8: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1fc0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc0fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fc0fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc100: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC100u;
    {
        const bool branch_taken_0x1fc100 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc100) {
            ctx->pc = 0x1FC110u;
            goto label_1fc110;
        }
    }
    ctx->pc = 0x1FC108u;
    // 0x1fc108: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC108u;
    {
        const bool branch_taken_0x1fc108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC108u;
        // 0x1fc10c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc108) {
            ctx->pc = 0x1FC114u;
            goto label_1fc114;
        }
    }
    ctx->pc = 0x1FC110u;
label_1fc110:
    // 0x1fc110: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1fc110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc114:
    // 0x1fc114: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x1fc114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1fc118: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fc118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fc11c: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fc11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fc120: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fc120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fc124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc128: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fc128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc12c: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fc12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fc130: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc134: 0x0  nop
    ctx->pc = 0x1fc134u;
    // NOP
    // 0x1fc138: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fc138u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fc13c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fc13cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fc140: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fc140u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fc144: 0x0  nop
    ctx->pc = 0x1fc144u;
    // NOP
    // 0x1fc148: 0x0  nop
    ctx->pc = 0x1fc148u;
    // NOP
    // 0x1fc14c: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FC14Cu;
    SET_GPR_U32(ctx, 31, 0x1FC154u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FC14Cu, 0x1FC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC154u;
label_1fc154:
    // 0x1fc154: 0x3c02453c  lui         $v0, 0x453C
    ctx->pc = 0x1fc154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17724 << 16));
    // 0x1fc158: 0x27b30094  addiu       $s3, $sp, 0x94
    ctx->pc = 0x1fc158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1fc15c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc160: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1fc160u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc164: 0x0  nop
    ctx->pc = 0x1fc164u;
    // NOP
    // 0x1fc168: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x1fc168u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fc16c: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x1fc16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x1fc170: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x1fc170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fc174: 0x3c02c3b4  lui         $v0, 0xC3B4
    ctx->pc = 0x1fc174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50100 << 16));
    // 0x1fc178: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1fc178u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1fc17c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc180: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fc180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc184: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1fc184u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc188: 0x0  nop
    ctx->pc = 0x1fc188u;
    // NOP
    // 0x1fc18c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1fc18cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fc190: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1fc190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1fc194: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1fc194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fc198: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x1fc198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc19c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fc19cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc1a0: 0x0  nop
    ctx->pc = 0x1fc1a0u;
    // NOP
    // 0x1fc1a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fc1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc1a8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC1A8u;
    {
        const bool branch_taken_0x1fc1a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc1a8) {
            ctx->pc = 0x1FC1B8u;
            goto label_1fc1b8;
        }
    }
    ctx->pc = 0x1FC1B0u;
    // 0x1fc1b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC1B0u;
    {
        const bool branch_taken_0x1fc1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC1B0u;
        // 0x1fc1b4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc1b0) {
            ctx->pc = 0x1FC1BCu;
            goto label_1fc1bc;
        }
    }
    ctx->pc = 0x1FC1B8u;
label_1fc1b8:
    // 0x1fc1b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1fc1b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc1bc:
    // 0x1fc1bc: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x1fc1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1fc1c0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fc1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fc1c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc1c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc1c8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fc1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fc1cc: 0x34630e56  ori         $v1, $v1, 0xE56
    ctx->pc = 0x1fc1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fc1d0: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x1fc1d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1fc1d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fc1d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc1d8: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fc1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fc1dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc1dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc1e0: 0x0  nop
    ctx->pc = 0x1fc1e0u;
    // NOP
    // 0x1fc1e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fc1e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fc1e8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fc1e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fc1ec: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fc1ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fc1f0: 0x0  nop
    ctx->pc = 0x1fc1f0u;
    // NOP
    // 0x1fc1f4: 0x0  nop
    ctx->pc = 0x1fc1f4u;
    // NOP
    // 0x1fc1f8: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FC1F8u;
    SET_GPR_U32(ctx, 31, 0x1FC200u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FC1F8u, 0x1FC200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC200u;
label_1fc200:
    // 0x1fc200: 0x3c02453c  lui         $v0, 0x453C
    ctx->pc = 0x1fc200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17724 << 16));
    // 0x1fc204: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1fc204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1fc208: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc20c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1fc20cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc210: 0x0  nop
    ctx->pc = 0x1fc210u;
    // NOP
    // 0x1fc214: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x1fc214u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fc218: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x1fc218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x1fc21c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fc21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fc220: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fc220u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc224: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc228: 0x0  nop
    ctx->pc = 0x1fc228u;
    // NOP
    // 0x1fc22c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1fc22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fc230: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1fc230u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1fc234: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FC234u;
    SET_GPR_U32(ctx, 31, 0x1FC23Cu);
    ctx->pc = 0x1FC238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC234u;
    // 0x1fc238: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FC234u, 0x1FC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC23Cu;
label_1fc23c:
    // 0x1fc23c: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1FC23Cu;
    SET_GPR_U32(ctx, 31, 0x1FC244u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1FC23Cu, 0x1FC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC244u;
label_1fc244:
    // 0x1fc244: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fc244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc248: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC248u;
    {
        const bool branch_taken_0x1fc248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fc248) {
            ctx->pc = 0x1FC258u;
            goto label_1fc258;
        }
    }
    ctx->pc = 0x1FC250u;
    // 0x1fc250: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC250u;
    {
        const bool branch_taken_0x1fc250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC250u;
        // 0x1fc254: 0x2406004b  addiu       $a2, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc250) {
            ctx->pc = 0x1FC25Cu;
            goto label_1fc25c;
        }
    }
    ctx->pc = 0x1FC258u;
label_1fc258:
    // 0x1fc258: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x1fc258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_1fc25c:
    // 0x1fc25c: 0x8f859ce8  lw          $a1, -0x6318($gp)
    ctx->pc = 0x1fc25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941928)));
    // 0x1fc260: 0xa6082b  sltu        $at, $a1, $a2
    ctx->pc = 0x1fc260u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1fc264: 0x10200105  beqz        $at, . + 4 + (0x105 << 2)
    ctx->pc = 0x1FC264u;
    {
        const bool branch_taken_0x1fc264 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc264) {
            ctx->pc = 0x1FC67Cu;
            goto label_1fc67c;
        }
    }
    ctx->pc = 0x1FC26Cu;
    // 0x1fc26c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc270: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fc270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc274: 0x9063214e  lbu         $v1, 0x214E($v1)
    ctx->pc = 0x1fc274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fc278: 0x10640100  beq         $v1, $a0, . + 4 + (0x100 << 2)
    ctx->pc = 0x1FC278u;
    {
        const bool branch_taken_0x1fc278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc278) {
            ctx->pc = 0x1FC67Cu;
            goto label_1fc67c;
        }
    }
    ctx->pc = 0x1FC280u;
    // 0x1fc280: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1fc280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fc284: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC284u;
    {
        const bool branch_taken_0x1fc284 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1FC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC284u;
        // 0x1fc288: 0xaf829ce8  sw          $v0, -0x6318($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc284) {
            ctx->pc = 0x1FC298u;
            goto label_1fc298;
        }
    }
    ctx->pc = 0x1FC28Cu;
    // 0x1fc28c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc28cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC290u;
    {
        const bool branch_taken_0x1fc290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC290u;
        // 0x1fc294: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc290) {
            ctx->pc = 0x1FC2B4u;
            goto label_1fc2b4;
        }
    }
    ctx->pc = 0x1FC298u;
label_1fc298:
    // 0x1fc298: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1fc298u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1fc29c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fc29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fc2a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fc2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fc2a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fc2a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc2a8: 0x0  nop
    ctx->pc = 0x1fc2a8u;
    // NOP
    // 0x1fc2ac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fc2acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc2b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fc2b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fc2b4:
    // 0x1fc2b4: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC2B4u;
    {
        const bool branch_taken_0x1fc2b4 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1fc2b4) {
            ctx->pc = 0x1FC2C8u;
            goto label_1fc2c8;
        }
    }
    ctx->pc = 0x1FC2BCu;
    // 0x1fc2bc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1fc2bcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc2c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC2C0u;
    {
        const bool branch_taken_0x1fc2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC2C0u;
        // 0x1fc2c4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc2c0) {
            ctx->pc = 0x1FC2E4u;
            goto label_1fc2e4;
        }
    }
    ctx->pc = 0x1FC2C8u;
label_1fc2c8:
    // 0x1fc2c8: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1fc2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1fc2cc: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1fc2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1fc2d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fc2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fc2d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fc2d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc2d8: 0x0  nop
    ctx->pc = 0x1fc2d8u;
    // NOP
    // 0x1fc2dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fc2dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc2e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1fc2e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1fc2e4:
    // 0x1fc2e4: 0x0  nop
    ctx->pc = 0x1fc2e4u;
    // NOP
    // 0x1fc2e8: 0x0  nop
    ctx->pc = 0x1fc2e8u;
    // NOP
    // 0x1fc2ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fc2ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fc2f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1fc2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1fc2f4: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x1fc2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x1fc2f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fc2f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc2fc: 0x0  nop
    ctx->pc = 0x1fc2fcu;
    // NOP
    // 0x1fc300: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fc300u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fc304: 0x46000542  mul.s       $f21, $f0, $f0
    ctx->pc = 0x1fc304u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1fc308: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FC308u;
    {
        const bool branch_taken_0x1fc308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC308u;
        // 0x1fc30c: 0x46150d01  sub.s       $f20, $f1, $f21 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc308) {
            ctx->pc = 0x1FC334u;
            goto label_1fc334;
        }
    }
    ctx->pc = 0x1FC310u;
    // 0x1fc310: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1fc310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc314: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1fc314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1fc318: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc31c: 0x0  nop
    ctx->pc = 0x1fc31cu;
    // NOP
    // 0x1fc320: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1fc320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1fc324: 0x4614081a  mula.s      $f1, $f20
    ctx->pc = 0x1fc324u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    // 0x1fc328: 0x4615001c  madd.s      $f0, $f0, $f21
    ctx->pc = 0x1fc328u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x1fc32c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FC32Cu;
    {
        const bool branch_taken_0x1fc32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC32Cu;
        // 0x1fc330: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc32c) {
            ctx->pc = 0x1FC3A4u;
            goto label_1fc3a4;
        }
    }
    ctx->pc = 0x1FC334u;
label_1fc334:
    // 0x1fc334: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1fc334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc338: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1fc338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1fc33c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc33cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc340: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fc340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc344: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc348: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fc348u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fc34c: 0x4614101a  mula.s      $f2, $f20
    ctx->pc = 0x1fc34cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[20]));
    // 0x1fc350: 0x4615001c  madd.s      $f0, $f0, $f21
    ctx->pc = 0x1fc350u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x1fc354: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1fc354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1fc358: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fc358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc35c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fc35cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc360: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC360u;
    {
        const bool branch_taken_0x1fc360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc360) {
            ctx->pc = 0x1FC370u;
            goto label_1fc370;
        }
    }
    ctx->pc = 0x1FC368u;
    // 0x1fc368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC368u;
    {
        const bool branch_taken_0x1fc368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC368u;
        // 0x1fc36c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc368) {
            ctx->pc = 0x1FC374u;
            goto label_1fc374;
        }
    }
    ctx->pc = 0x1FC370u;
label_1fc370:
    // 0x1fc370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc374:
    // 0x1fc374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc378: 0xc6a30000  lwc1        $f3, 0x0($s5)
    ctx->pc = 0x1fc378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fc37c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fc37cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc380: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x1fc380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x1fc384: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fc384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc388: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc388u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc38c: 0x0  nop
    ctx->pc = 0x1fc38cu;
    // NOP
    // 0x1fc390: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1fc390u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1fc394: 0x4601101d  msub.s      $f0, $f2, $f1
    ctx->pc = 0x1fc394u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1fc398: 0x4614181a  mula.s      $f3, $f20
    ctx->pc = 0x1fc398u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x1fc39c: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x1fc39cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x1fc3a0: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1fc3a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_1fc3a4:
    // 0x1fc3a4: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FC3A4u;
    SET_GPR_U32(ctx, 31, 0x1FC3ACu);
    ctx->pc = 0x1FC3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC3A4u;
    // 0x1fc3a8: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FC3A4u, 0x1FC3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC3ACu;
label_1fc3ac:
    // 0x1fc3ac: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x1fc3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x1fc3b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FC3B0u;
    {
        const bool branch_taken_0x1fc3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3b0) {
            ctx->pc = 0x1FC3DCu;
            goto label_1fc3dc;
        }
    }
    ctx->pc = 0x1FC3B8u;
    // 0x1fc3b8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1fc3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc3bc: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1fc3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1fc3c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc3c4: 0x0  nop
    ctx->pc = 0x1fc3c4u;
    // NOP
    // 0x1fc3c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1fc3c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1fc3cc: 0x4614081a  mula.s      $f1, $f20
    ctx->pc = 0x1fc3ccu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    // 0x1fc3d0: 0x4615001c  madd.s      $f0, $f0, $f21
    ctx->pc = 0x1fc3d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x1fc3d4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FC3D4u;
    {
        const bool branch_taken_0x1fc3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC3D4u;
        // 0x1fc3d8: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc3d4) {
            ctx->pc = 0x1FC44Cu;
            goto label_1fc44c;
        }
    }
    ctx->pc = 0x1FC3DCu;
label_1fc3dc:
    // 0x1fc3dc: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1fc3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc3e0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1fc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1fc3e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc3e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc3e8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fc3e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc3ec: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc3f0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fc3f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fc3f4: 0x4614101a  mula.s      $f2, $f20
    ctx->pc = 0x1fc3f4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[20]));
    // 0x1fc3f8: 0x4615001c  madd.s      $f0, $f0, $f21
    ctx->pc = 0x1fc3f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x1fc3fc: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1fc3fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1fc400: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fc400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc404: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fc404u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc408: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC408u;
    {
        const bool branch_taken_0x1fc408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc408) {
            ctx->pc = 0x1FC418u;
            goto label_1fc418;
        }
    }
    ctx->pc = 0x1FC410u;
    // 0x1fc410: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC410u;
    {
        const bool branch_taken_0x1fc410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC410u;
        // 0x1fc414: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc410) {
            ctx->pc = 0x1FC41Cu;
            goto label_1fc41c;
        }
    }
    ctx->pc = 0x1FC418u;
label_1fc418:
    // 0x1fc418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc41c:
    // 0x1fc41c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc41cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc420: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x1fc420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fc424: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fc424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc428: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1fc428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1fc42c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fc42cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc430: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fc430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fc434: 0x0  nop
    ctx->pc = 0x1fc434u;
    // NOP
    // 0x1fc438: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1fc438u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1fc43c: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x1fc43cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1fc440: 0x4614181a  mula.s      $f3, $f20
    ctx->pc = 0x1fc440u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x1fc444: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x1fc444u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x1fc448: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1fc448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1fc44c:
    // 0x1fc44c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1fc44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc450: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1fc450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1fc454: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1fc454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc458: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1fc458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1fc45c: 0xc7a30090  lwc1        $f3, 0x90($sp)
    ctx->pc = 0x1fc45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fc460: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1fc460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1fc464: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1fc464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc468: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fc468u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fc46c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1fc46cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1fc470: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1fc470u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fc474: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1fc474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1fc478: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1fc478u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fc47c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x1fc47cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1fc480: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1fc480u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1fc484: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1fc484u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1fc488: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x1fc488u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1fc48c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x1fc48cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1fc490: 0x4a0003bf  vwaitq
    ctx->pc = 0x1fc490u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1fc494: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1fc494u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1fc498: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1fc498u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1fc49c: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x1fc49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x1fc4a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc4a4: 0x0  nop
    ctx->pc = 0x1fc4a4u;
    // NOP
    // 0x1fc4a8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1fc4a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1fc4ac: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1fc4acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fc4b0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fc4b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fc4b4: 0x0  nop
    ctx->pc = 0x1fc4b4u;
    // NOP
    // 0x1fc4b8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1fc4b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1fc4bc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1fc4bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1fc4c0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1fc4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1fc4c4: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1fc4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc4c8: 0xc7a30090  lwc1        $f3, 0x90($sp)
    ctx->pc = 0x1fc4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fc4cc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1fc4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1fc4d0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1fc4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc4d4: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1fc4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc4d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fc4d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fc4dc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1fc4dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1fc4e0: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x1fc4e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1fc4e4: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FC4E4u;
    SET_GPR_U32(ctx, 31, 0x1FC4ECu);
    ctx->pc = 0x1FC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC4E4u;
    // 0x1fc4e8: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FC4E4u, 0x1FC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC4ECu;
label_1fc4ec:
    // 0x1fc4ec: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1FC4ECu;
    {
        const bool branch_taken_0x1fc4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc4ec) {
            ctx->pc = 0x1FC67Cu;
            goto label_1fc67c;
        }
    }
    ctx->pc = 0x1FC4F4u;
label_1fc4f4:
    // 0x1fc4f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc4f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fc4fc: 0x9042214e  lbu         $v0, 0x214E($v0)
    ctx->pc = 0x1fc4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fc500: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FC500u;
    {
        const bool branch_taken_0x1fc500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fc500) {
            ctx->pc = 0x1FC528u;
            goto label_1fc528;
        }
    }
    ctx->pc = 0x1FC508u;
    // 0x1fc508: 0xc07d1bc  jal         func_1F46F0
    ctx->pc = 0x1FC508u;
    SET_GPR_U32(ctx, 31, 0x1FC510u);
    ctx->pc = 0x1FC50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC508u;
    // 0x1fc50c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F46F0u, 0x1FC508u, 0x1FC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC510u;
label_1fc510:
    // 0x1fc510: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x1FC510u;
    SET_GPR_U32(ctx, 31, 0x1FC518u);
    ctx->pc = 0x1FC514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC510u;
    // 0x1fc514: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x1FC510u, 0x1FC518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC518u;
label_1fc518:
    // 0x1fc518: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1FC518u;
    SET_GPR_U32(ctx, 31, 0x1FC520u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1FC518u, 0x1FC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC520u;
label_1fc520:
    // 0x1fc520: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1FC520u;
    {
        const bool branch_taken_0x1fc520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc520) {
            ctx->pc = 0x1FC67Cu;
            goto label_1fc67c;
        }
    }
    ctx->pc = 0x1FC528u;
label_1fc528:
    // 0x1fc528: 0x90c20024  lbu         $v0, 0x24($a2)
    ctx->pc = 0x1fc528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1fc52c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FC52Cu;
    {
        const bool branch_taken_0x1fc52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC52Cu;
        // 0x1fc530: 0x94c300a0  lhu         $v1, 0xA0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc52c) {
            ctx->pc = 0x1FC57Cu;
            goto label_1fc57c;
        }
    }
    ctx->pc = 0x1FC534u;
    // 0x1fc534: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc538: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1fc538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1fc53c: 0xc44c047c  lwc1        $f12, 0x47C($v0)
    ctx->pc = 0x1fc53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fc540: 0xc44d0b7c  lwc1        $f13, 0xB7C($v0)
    ctx->pc = 0x1fc540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1fc544: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1FC544u;
    SET_GPR_U32(ctx, 31, 0x1FC54Cu);
    ctx->pc = 0x1FC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC544u;
    // 0x1fc548: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1FC544u, 0x1FC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC54Cu;
label_1fc54c:
    // 0x1fc54c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1fc54cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fc550: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc554: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1fc554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1fc558: 0xc44c047c  lwc1        $f12, 0x47C($v0)
    ctx->pc = 0x1fc558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fc55c: 0xc44d0b7c  lwc1        $f13, 0xB7C($v0)
    ctx->pc = 0x1fc55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1fc560: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1FC560u;
    SET_GPR_U32(ctx, 31, 0x1FC568u);
    ctx->pc = 0x1FC564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC560u;
    // 0x1fc564: 0x460073c6  mov.s       $f15, $f14 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1FC560u, 0x1FC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC568u;
label_1fc568:
    // 0x1fc568: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fc568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc56c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1fc56cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fc570: 0xc261d60  jal         func_987580
    ctx->pc = 0x1FC570u;
    SET_GPR_U32(ctx, 31, 0x1FC578u);
    ctx->pc = 0x1FC574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC570u;
    // 0x1fc574: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x1FC570u, 0x1FC578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC578u;
label_1fc578:
    // 0x1fc578: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1fc578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fc57c:
    // 0x1fc57c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1fc57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1fc580: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fc580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fc584: 0x24644000  addiu       $a0, $v1, 0x4000
    ctx->pc = 0x1fc584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x1fc588: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fc588u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc58c: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fc58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fc590: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fc590u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc594: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fc594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fc598: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fc598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc59c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1fc59cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fc5a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc5a4: 0x0  nop
    ctx->pc = 0x1fc5a4u;
    // NOP
    // 0x1fc5a8: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1fc5a8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fc5ac: 0x0  nop
    ctx->pc = 0x1fc5acu;
    // NOP
    // 0x1fc5b0: 0x0  nop
    ctx->pc = 0x1fc5b0u;
    // NOP
    // 0x1fc5b4: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FC5B4u;
    SET_GPR_U32(ctx, 31, 0x1FC5BCu);
    ctx->pc = 0x1FC5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC5B4u;
    // 0x1fc5b8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FC5B4u, 0x1FC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5BCu;
label_1fc5bc:
    // 0x1fc5bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fc5bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc5c0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc5c4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1fc5c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1fc5c8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fc5c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fc5cc: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1fc5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc5d0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FC5D0u;
    SET_GPR_U32(ctx, 31, 0x1FC5D8u);
    ctx->pc = 0x1FC5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC5D0u;
    // 0x1fc5d4: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FC5D0u, 0x1FC5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5D8u;
label_1fc5d8:
    // 0x1fc5d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fc5d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc5dc: 0x3c02c3ac  lui         $v0, 0xC3AC
    ctx->pc = 0x1fc5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50092 << 16));
    // 0x1fc5e0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x1fc5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc5e4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fc5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fc5e8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fc5e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fc5ec: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1fc5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc5f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fc5f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fc5f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1fc5f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fc5f8: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1FC5F8u;
    SET_GPR_U32(ctx, 31, 0x1FC600u);
    ctx->pc = 0x1FC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC5F8u;
    // 0x1fc5fc: 0x46010380  add.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1FC5F8u, 0x1FC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC600u;
label_1fc600:
    // 0x1fc600: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FC600u;
    SET_GPR_U32(ctx, 31, 0x1FC608u);
    ctx->pc = 0x1FC604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC600u;
    // 0x1fc604: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FC600u, 0x1FC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC608u;
label_1fc608:
    // 0x1fc608: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x1fc608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
    // 0x1fc60c: 0x3443c000  ori         $v1, $v0, 0xC000
    ctx->pc = 0x1fc60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fc610: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fc610u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc614: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fc614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc618: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1fc618u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1fc61c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fc61cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fc620: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1fc620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc624: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FC624u;
    SET_GPR_U32(ctx, 31, 0x1FC62Cu);
    ctx->pc = 0x1FC628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC624u;
    // 0x1fc628: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FC624u, 0x1FC62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC62Cu;
label_1fc62c:
    // 0x1fc62c: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x1fc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
    // 0x1fc630: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x1fc630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fc634: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1fc634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fc638: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fc638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc63c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1fc63cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fc640: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fc640u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fc644: 0x3c02c461  lui         $v0, 0xC461
    ctx->pc = 0x1fc644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50273 << 16));
    // 0x1fc648: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1fc648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc64c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fc64cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fc650: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1FC650u;
    SET_GPR_U32(ctx, 31, 0x1FC658u);
    ctx->pc = 0x1FC654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC650u;
    // 0x1fc654: 0x46010381  sub.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1FC650u, 0x1FC658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC658u;
label_1fc658:
    // 0x1fc658: 0x3c02448c  lui         $v0, 0x448C
    ctx->pc = 0x1fc658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17548 << 16));
    // 0x1fc65c: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1fc65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1fc660: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fc660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fc664: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FC664u;
    SET_GPR_U32(ctx, 31, 0x1FC66Cu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FC664u, 0x1FC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC66Cu;
label_1fc66c:
    // 0x1fc66c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC66Cu;
    {
        const bool branch_taken_0x1fc66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc66c) {
            ctx->pc = 0x1FC67Cu;
            goto label_1fc67c;
        }
    }
    ctx->pc = 0x1FC674u;
label_1fc674:
    // 0x1fc674: 0xc07f1ac  jal         func_1FC6B0
    ctx->pc = 0x1FC674u;
    SET_GPR_U32(ctx, 31, 0x1FC67Cu);
    ctx->pc = 0x1FC6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC6B0u, 0x1FC674u, 0x1FC67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC67Cu;
label_1fc67c:
    // 0x1fc67c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1fc67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1fc680:
    // 0x1fc680: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fc680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fc684: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1fc684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc688: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fc688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fc68c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1fc68cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc690: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1fc690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc694: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1fc694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc698: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fc698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc69c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fc69cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6A0u;
        // 0x1fc6a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC6A8u;
    // 0x1fc6a8: 0x0  nop
    ctx->pc = 0x1fc6a8u;
    // NOP
    // 0x1fc6ac: 0x0  nop
    ctx->pc = 0x1fc6acu;
    // NOP
    ctx->pc = 0x1fc6b0u;
}
