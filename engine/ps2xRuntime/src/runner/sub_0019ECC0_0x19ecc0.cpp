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

// Function: sub_0019ECC0
// Address: 0x19ecc0 - 0x19ee00
void sub_0019ECC0_0x19ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019ECC0_0x19ecc0");
#endif

    switch (ctx->pc) {
        case 0x19ececu: goto label_19ecec;
        case 0x19ecf4u: goto label_19ecf4;
        case 0x19ecfcu: goto label_19ecfc;
        case 0x19ed04u: goto label_19ed04;
        case 0x19ed0cu: goto label_19ed0c;
        case 0x19ed94u: goto label_19ed94;
        case 0x19edb8u: goto label_19edb8;
        case 0x19edc4u: goto label_19edc4;
        case 0x19edf0u: goto label_19edf0;
        default: break;
    }

    ctx->pc = 0x19ecc0u;

    // 0x19ecc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ecc4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ecc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ecc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19eccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ecccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ecd0: 0x8c63ffe0  lw          $v1, -0x20($v1)
    ctx->pc = 0x19ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFFE0u));
    // 0x19ecd4: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x19ECD4u;
    {
        const bool branch_taken_0x19ecd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ecd4) {
            ctx->pc = 0x19EDF0u;
            goto label_19edf0;
        }
    }
    ctx->pc = 0x19ECDCu;
    // 0x19ecdc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ece0: 0x8c50fe34  lw          $s0, -0x1CC($v0)
    ctx->pc = 0x19ece0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ece4: 0xc0494cc  jal         func_125330
    ctx->pc = 0x19ECE4u;
    SET_GPR_U32(ctx, 31, 0x19ECECu);
    ctx->pc = 0x19ECE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECE4u;
    // 0x19ece8: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125330u, 0x19ECE4u, 0x19ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECECu;
label_19ecec:
    // 0x19ecec: 0xc0494c4  jal         func_125310
    ctx->pc = 0x19ECECu;
    SET_GPR_U32(ctx, 31, 0x19ECF4u);
    ctx->pc = 0x19ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECECu;
    // 0x19ecf0: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125310u, 0x19ECECu, 0x19ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECF4u;
label_19ecf4:
    // 0x19ecf4: 0xc0494dc  jal         func_125370
    ctx->pc = 0x19ECF4u;
    SET_GPR_U32(ctx, 31, 0x19ECFCu);
    ctx->pc = 0x19ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECF4u;
    // 0x19ecf8: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125370u, 0x19ECF4u, 0x19ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECFCu;
label_19ecfc:
    // 0x19ecfc: 0xc0494a4  jal         func_125290
    ctx->pc = 0x19ECFCu;
    SET_GPR_U32(ctx, 31, 0x19ED04u);
    ctx->pc = 0x19ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECFCu;
    // 0x19ed00: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125290u, 0x19ECFCu, 0x19ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED04u;
label_19ed04:
    // 0x19ed04: 0xc049564  jal         func_125590
    ctx->pc = 0x19ED04u;
    SET_GPR_U32(ctx, 31, 0x19ED0Cu);
    ctx->pc = 0x19ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED04u;
    // 0x19ed08: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125590u, 0x19ED04u, 0x19ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED0Cu;
label_19ed0c:
    // 0x19ed0c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ed10: 0x8c63ffe4  lw          $v1, -0x1C($v1)
    ctx->pc = 0x19ed10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFFE4u));
    // 0x19ed14: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x19ED14u;
    {
        const bool branch_taken_0x19ed14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed14) {
            ctx->pc = 0x19EDB8u;
            goto label_19edb8;
        }
    }
    ctx->pc = 0x19ED1Cu;
    // 0x19ed1c: 0xc6020060  lwc1        $f2, 0x60($s0)
    ctx->pc = 0x19ed1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ed20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ed20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ed24: 0x0  nop
    ctx->pc = 0x19ed24u;
    // NOP
    // 0x19ed28: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x19ed28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ed2c: 0x45030025  bc1tl       . + 4 + (0x25 << 2)
    ctx->pc = 0x19ED2Cu;
    {
        const bool branch_taken_0x19ed2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ed2c) {
            ctx->pc = 0x19ED30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ED2Cu;
            // 0x19ed30: 0x3c033fc9  lui         $v1, 0x3FC9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19EDC4u;
            goto label_19edc4;
        }
    }
    ctx->pc = 0x19ED34u;
    // 0x19ed34: 0x3c033f49  lui         $v1, 0x3F49
    ctx->pc = 0x19ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16201 << 16));
    // 0x19ed38: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19ed38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19ed3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ed3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ed40: 0x0  nop
    ctx->pc = 0x19ed40u;
    // NOP
    // 0x19ed44: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x19ed44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ed48: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19ED48u;
    {
        const bool branch_taken_0x19ed48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ed48) {
            ctx->pc = 0x19ED60u;
            goto label_19ed60;
        }
    }
    ctx->pc = 0x19ED50u;
    // 0x19ed50: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ed54: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x19ed54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19ed58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19ED58u;
    {
        const bool branch_taken_0x19ed58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED58u;
        // 0x19ed5c: 0x3c034220  lui         $v1, 0x4220 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed58) {
            ctx->pc = 0x19ED70u;
            goto label_19ed70;
        }
    }
    ctx->pc = 0x19ED60u;
label_19ed60:
    // 0x19ed60: 0x0  nop
    ctx->pc = 0x19ed60u;
    // NOP
    // 0x19ed64: 0x0  nop
    ctx->pc = 0x19ed64u;
    // NOP
    // 0x19ed68: 0x460010c3  div.s       $f3, $f2, $f0
    ctx->pc = 0x19ed68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x19ed6c: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x19ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
label_19ed70:
    // 0x19ed70: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19ed70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19ed74: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19ed74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ed78: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19ed78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ed7c: 0x3c0342b4  lui         $v1, 0x42B4
    ctx->pc = 0x19ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17076 << 16));
    // 0x19ed80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ed80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ed84: 0x0  nop
    ctx->pc = 0x19ed84u;
    // NOP
    // 0x19ed88: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x19ed88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x19ed8c: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x19ed8cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x19ed90: 0x4601109c  madd.s      $f2, $f2, $f1
    ctx->pc = 0x19ed90u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
label_19ed94:
    // 0x19ed94: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x19ed94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ed98: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ed98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ed9c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x19ed9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19eda0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x19eda0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x19eda4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x19eda4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19eda8: 0x0  nop
    ctx->pc = 0x19eda8u;
    // NOP
    // 0x19edac: 0x0  nop
    ctx->pc = 0x19edacu;
    // NOP
    // 0x19edb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19EDB0u;
    {
        const bool branch_taken_0x19edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDB0u;
        // 0x19edb4: 0xe460ffe8  swc1        $f0, -0x18($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19edb0) {
            ctx->pc = 0x19EDF0u;
            goto label_19edf0;
        }
    }
    ctx->pc = 0x19EDB8u;
label_19edb8:
    // 0x19edb8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19edbc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19EDBCu;
    {
        const bool branch_taken_0x19edbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDBCu;
        // 0x19edc0: 0xac60ffe8  sw          $zero, -0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19edbc) {
            ctx->pc = 0x19EDF0u;
            goto label_19edf0;
        }
    }
    ctx->pc = 0x19EDC4u;
label_19edc4:
    // 0x19edc4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19edc8: 0x34650fdb  ori         $a1, $v1, 0xFDB
    ctx->pc = 0x19edc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19edcc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x19edccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19edd0: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x19edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x19edd4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19edd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19edd8: 0x0  nop
    ctx->pc = 0x19edd8u;
    // NOP
    // 0x19eddc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x19eddcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x19ede0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x19ede0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19ede4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ede4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ede8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x19EDE8u;
    {
        const bool branch_taken_0x19ede8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDE8u;
        // 0x19edec: 0x46010082  mul.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ede8) {
            ctx->pc = 0x19ED94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ed94;
        }
    }
    ctx->pc = 0x19EDF0u;
label_19edf0:
    // 0x19edf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19edf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19edf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19edf8: 0x3e00008  jr          $ra
    ctx->pc = 0x19EDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDF8u;
        // 0x19edfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EE00u;
}
