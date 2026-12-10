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

// Function: sub_0018BBB0
// Address: 0x18bbb0 - 0x18bde0
void sub_0018BBB0_0x18bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BBB0_0x18bbb0");
#endif

    switch (ctx->pc) {
        case 0x18bbd4u: goto label_18bbd4;
        case 0x18bc84u: goto label_18bc84;
        case 0x18bd10u: goto label_18bd10;
        case 0x18bd18u: goto label_18bd18;
        case 0x18bdccu: goto label_18bdcc;
        default: break;
    }

    ctx->pc = 0x18bbb0u;

    // 0x18bbb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18bbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18bbb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18bbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18bbb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18bbbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18bbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18bbc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18bbc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbc4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18bbc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18bbc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18bbc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbcc: 0xc060f38  jal         func_183CE0
    ctx->pc = 0x18BBCCu;
    SET_GPR_U32(ctx, 31, 0x18BBD4u);
    ctx->pc = 0x18BBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBCCu;
    // 0x18bbd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CE0u, 0x18BBCCu, 0x18BBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBD4u;
label_18bbd4:
    // 0x18bbd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bbd8: 0x5043004f  beql        $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x18BBD8u;
    {
        const bool branch_taken_0x18bbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bbd8) {
            ctx->pc = 0x18BBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BBD8u;
            // 0x18bbdc: 0x3c043f33  lui         $a0, 0x3F33 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16179 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BD18u;
            goto label_18bd18;
        }
    }
    ctx->pc = 0x18BBE0u;
    // 0x18bbe0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18bbe4: 0x9063f9c5  lbu         $v1, -0x63B($v1)
    ctx->pc = 0x18bbe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x18bbe8: 0x54600026  bnel        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x18BBE8u;
    {
        const bool branch_taken_0x18bbe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18bbe8) {
            ctx->pc = 0x18BBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BBE8u;
            // 0x18bbec: 0x3c043f05  lui         $a0, 0x3F05 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16133 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BC84u;
            goto label_18bc84;
        }
    }
    ctx->pc = 0x18BBF0u;
    // 0x18bbf0: 0x3c043ecc  lui         $a0, 0x3ECC
    ctx->pc = 0x18bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16076 << 16));
    // 0x18bbf4: 0x3c033f78  lui         $v1, 0x3F78
    ctx->pc = 0x18bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16248 << 16));
    // 0x18bbf8: 0x3485cccd  ori         $a1, $a0, 0xCCCD
    ctx->pc = 0x18bbf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x18bbfc: 0x346451ec  ori         $a0, $v1, 0x51EC
    ctx->pc = 0x18bbfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20972);
    // 0x18bc00: 0x3c033ee6  lui         $v1, 0x3EE6
    ctx->pc = 0x18bc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16102 << 16));
    // 0x18bc04: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x18bc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x18bc08: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18bc08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bc0c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x18bc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18bc10: 0x3c033f73  lui         $v1, 0x3F73
    ctx->pc = 0x18bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
    // 0x18bc14: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x18bc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x18bc18: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x18bc18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18bc1c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18bc1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18bc20: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x18bc20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18bc24: 0x0  nop
    ctx->pc = 0x18bc24u;
    // NOP
    // 0x18bc28: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18bc28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18bc2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18bc2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bc30: 0x4614291d  msub.s      $f4, $f5, $f20
    ctx->pc = 0x18bc30u;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[20]));
    // 0x18bc34: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x18bc34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x18bc38: 0x46041002  mul.s       $f0, $f2, $f4
    ctx->pc = 0x18bc38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x18bc3c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18bc3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18bc40: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x18bc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bc44: 0x4614085d  msub.s      $f1, $f1, $f20
    ctx->pc = 0x18bc44u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    // 0x18bc48: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x18bc48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x18bc4c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x18bc4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x18bc50: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x18bc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bc54: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x18bc54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x18bc58: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18bc58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x18bc5c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18bc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bc60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bc60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bc64: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18bc64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18bc68: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18bc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bc6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bc6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bc70: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18bc70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18bc74: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18bc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bc78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bc78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bc7c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18BC7Cu;
    {
        const bool branch_taken_0x18bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BC7Cu;
        // 0x18bc80: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bc7c) {
            ctx->pc = 0x18BD10u;
            goto label_18bd10;
        }
    }
    ctx->pc = 0x18BC84u;
label_18bc84:
    // 0x18bc84: 0x3c033f78  lui         $v1, 0x3F78
    ctx->pc = 0x18bc84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16248 << 16));
    // 0x18bc88: 0x34851eb8  ori         $a1, $a0, 0x1EB8
    ctx->pc = 0x18bc88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7864);
    // 0x18bc8c: 0x346451ec  ori         $a0, $v1, 0x51EC
    ctx->pc = 0x18bc8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20972);
    // 0x18bc90: 0x3c033ef5  lui         $v1, 0x3EF5
    ctx->pc = 0x18bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16117 << 16));
    // 0x18bc94: 0x3463c28f  ori         $v1, $v1, 0xC28F
    ctx->pc = 0x18bc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x18bc98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18bc98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bc9c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x18bc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18bca0: 0x3c033f6e  lui         $v1, 0x3F6E
    ctx->pc = 0x18bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16238 << 16));
    // 0x18bca4: 0x3463147b  ori         $v1, $v1, 0x147B
    ctx->pc = 0x18bca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5243);
    // 0x18bca8: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x18bca8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18bcac: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18bcacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18bcb0: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x18bcb0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18bcb4: 0x0  nop
    ctx->pc = 0x18bcb4u;
    // NOP
    // 0x18bcb8: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x18bcb8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x18bcbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18bcbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bcc0: 0x4614291d  msub.s      $f4, $f5, $f20
    ctx->pc = 0x18bcc0u;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[20]));
    // 0x18bcc4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x18bcc4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x18bcc8: 0x46041002  mul.s       $f0, $f2, $f4
    ctx->pc = 0x18bcc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x18bccc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18bcccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18bcd0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x18bcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bcd4: 0x4614085d  msub.s      $f1, $f1, $f20
    ctx->pc = 0x18bcd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    // 0x18bcd8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x18bcd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x18bcdc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x18bcdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x18bce0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x18bce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bce4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x18bce4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x18bce8: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18bce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x18bcec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18bcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bcf0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bcf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bcf4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18bcf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18bcf8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18bcf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bcfc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bcfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd00: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18bd00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18bd04: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18bd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd08: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bd08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd0c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18bd0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_18bd10:
    // 0x18bd10: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18BD10u;
    {
        const bool branch_taken_0x18bd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD10u;
        // 0x18bd14: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bd10) {
            ctx->pc = 0x18BDCCu;
            goto label_18bdcc;
        }
    }
    ctx->pc = 0x18BD18u;
label_18bd18:
    // 0x18bd18: 0x3c033f78  lui         $v1, 0x3F78
    ctx->pc = 0x18bd18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16248 << 16));
    // 0x18bd1c: 0x34853333  ori         $a1, $a0, 0x3333
    ctx->pc = 0x18bd1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x18bd20: 0x346451ec  ori         $a0, $v1, 0x51EC
    ctx->pc = 0x18bd20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20972);
    // 0x18bd24: 0x3c033f73  lui         $v1, 0x3F73
    ctx->pc = 0x18bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
    // 0x18bd28: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x18bd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x18bd2c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x18bd2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x18bd30: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x18bd30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18bd34: 0x3c033f87  lui         $v1, 0x3F87
    ctx->pc = 0x18bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16263 << 16));
    // 0x18bd38: 0x3464ae14  ori         $a0, $v1, 0xAE14
    ctx->pc = 0x18bd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)44564);
    // 0x18bd3c: 0x3c033f42  lui         $v1, 0x3F42
    ctx->pc = 0x18bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16194 << 16));
    // 0x18bd40: 0x34638f5c  ori         $v1, $v1, 0x8F5C
    ctx->pc = 0x18bd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36700);
    // 0x18bd44: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18bd44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18bd48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18bd48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bd4c: 0x44853800  mtc1        $a1, $f7
    ctx->pc = 0x18bd4cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x18bd50: 0x46051818  adda.s      $f3, $f5
    ctx->pc = 0x18bd50u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[5]));
    // 0x18bd54: 0x3c033f5c  lui         $v1, 0x3F5C
    ctx->pc = 0x18bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16220 << 16));
    // 0x18bd58: 0x461439dd  msub.s      $f7, $f7, $f20
    ctx->pc = 0x18bd58u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[20]));
    // 0x18bd5c: 0x346328f6  ori         $v1, $v1, 0x28F6
    ctx->pc = 0x18bd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10486);
    // 0x18bd60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18bd60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bd64: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x18bd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18bd68: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x18bd68u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x18bd6c: 0x46073142  mul.s       $f5, $f6, $f7
    ctx->pc = 0x18bd6cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[7]);
    // 0x18bd70: 0x4614081d  msub.s      $f0, $f1, $f20
    ctx->pc = 0x18bd70u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    // 0x18bd74: 0x46051042  mul.s       $f1, $f2, $f5
    ctx->pc = 0x18bd74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x18bd78: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x18bd78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18bd7c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x18bd7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18bd80: 0x46003082  mul.s       $f2, $f6, $f0
    ctx->pc = 0x18bd80u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x18bd84: 0x46002042  mul.s       $f1, $f4, $f0
    ctx->pc = 0x18bd84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x18bd88: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x18bd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd8c: 0x460720c2  mul.s       $f3, $f4, $f7
    ctx->pc = 0x18bd8cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
    // 0x18bd90: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x18bd90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x18bd94: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x18bd94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x18bd98: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x18bd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd9c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x18bd9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x18bda0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18bda0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x18bda4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18bda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bda8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18bda8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18bdac: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18bdacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18bdb0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18bdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bdb4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18bdb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18bdb8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18bdb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18bdbc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18bdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bdc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bdc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bdc4: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x18BDC4u;
    {
        const bool branch_taken_0x18bdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDC4u;
        // 0x18bdc8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bdc4) {
            ctx->pc = 0x18BD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bd10;
        }
    }
    ctx->pc = 0x18BDCCu;
label_18bdcc:
    // 0x18bdcc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18bdd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18bdd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bdd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18bdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bdd8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDD8u;
        // 0x18bddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BDE0u;
}
