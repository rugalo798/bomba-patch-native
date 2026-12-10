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

// Function: sub_0026FCD0
// Address: 0x26fcd0 - 0x270090
void sub_0026FCD0_0x26fcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FCD0_0x26fcd0");
#endif

    switch (ctx->pc) {
        case 0x26fd38u: goto label_26fd38;
        case 0x26fdd8u: goto label_26fdd8;
        case 0x26fe10u: goto label_26fe10;
        case 0x26fe28u: goto label_26fe28;
        case 0x26fe4cu: goto label_26fe4c;
        case 0x26fe58u: goto label_26fe58;
        case 0x26fe70u: goto label_26fe70;
        case 0x26fe9cu: goto label_26fe9c;
        case 0x26fea4u: goto label_26fea4;
        case 0x26fef8u: goto label_26fef8;
        case 0x26ff10u: goto label_26ff10;
        case 0x26ff38u: goto label_26ff38;
        case 0x26ffc0u: goto label_26ffc0;
        case 0x26ffd0u: goto label_26ffd0;
        case 0x26ffe4u: goto label_26ffe4;
        case 0x270000u: goto label_270000;
        case 0x270010u: goto label_270010;
        case 0x270028u: goto label_270028;
        case 0x270048u: goto label_270048;
        case 0x270050u: goto label_270050;
        case 0x27005cu: goto label_27005c;
        default: break;
    }

    ctx->pc = 0x26fcd0u;

    // 0x26fcd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26fcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26fcd4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x26fcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x26fcd8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x26fcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x26fcdc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x26fcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x26fce0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x26fce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x26fce4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26fce8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26fce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26fcec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26fcecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fcf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26fcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26fcf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26fcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26fcf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26fcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26fcfc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x26fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26fd00: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x26fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x26fd04: 0x94a3003c  lhu         $v1, 0x3C($a1)
    ctx->pc = 0x26fd04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x26fd08: 0x2444178c  addiu       $a0, $v0, 0x178C
    ctx->pc = 0x26fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6028));
    // 0x26fd0c: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x26fd0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26fd10: 0x94a20030  lhu         $v0, 0x30($a1)
    ctx->pc = 0x26fd10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x26fd14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26fd18: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26fd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26fd1c: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x26fd1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26fd20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26fd24: 0x8c770000  lw          $s7, 0x0($v1)
    ctx->pc = 0x26fd24u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26fd28: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26fd2c: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x26fd2cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26fd30: 0xc05e55c  jal         func_179570
    ctx->pc = 0x26FD30u;
    SET_GPR_U32(ctx, 31, 0x26FD38u);
    ctx->pc = 0x26FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FD30u;
    // 0x26fd34: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x26FD30u, 0x26FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FD38u;
label_26fd38:
    // 0x26fd38: 0x104000c8  beqz        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x26FD38u;
    {
        const bool branch_taken_0x26fd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fd38) {
            ctx->pc = 0x27005Cu;
            goto label_27005c;
        }
    }
    ctx->pc = 0x26FD40u;
    // 0x26fd40: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x26fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fd44: 0x9083005d  lbu         $v1, 0x5D($a0)
    ctx->pc = 0x26fd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 93)));
    // 0x26fd48: 0x146000c4  bnez        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x26FD48u;
    {
        const bool branch_taken_0x26fd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fd48) {
            ctx->pc = 0x27005Cu;
            goto label_27005c;
        }
    }
    ctx->pc = 0x26FD50u;
    // 0x26fd50: 0xa080005c  sb          $zero, 0x5C($a0)
    ctx->pc = 0x26fd50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fd54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26fd58: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x26fd58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fd5c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x26fd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26fd60: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x26fd60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26fd64: 0x148300bd  bne         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x26FD64u;
    {
        const bool branch_taken_0x26fd64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26fd64) {
            ctx->pc = 0x27005Cu;
            goto label_27005c;
        }
    }
    ctx->pc = 0x26FD6Cu;
    // 0x26fd6c: 0x82240009  lb          $a0, 0x9($s1)
    ctx->pc = 0x26fd6cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x26fd70: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x26fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x26fd74: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x26fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x26fd78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26fd78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26fd7c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x26fd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26fd80: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x26fd80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x26fd84: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26fd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26fd88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x26fd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x26fd8c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x26fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x26fd90: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x26fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x26fd94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x26fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26fd98: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x26fd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x26fd9c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x26fd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26fda0: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x26fda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26fda4: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x26fda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x26fda8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x26fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x26fdac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26fdacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26fdb0: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x26fdb0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26fdb4: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x26fdb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26fdb8: 0x45010085  bc1t        . + 4 + (0x85 << 2)
    ctx->pc = 0x26FDB8u;
    {
        const bool branch_taken_0x26fdb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x26FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FDB8u;
        // 0x26fdbc: 0x8c930000  lw          $s3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fdb8) {
            ctx->pc = 0x26FFD0u;
            goto label_26ffd0;
        }
    }
    ctx->pc = 0x26FDC0u;
    // 0x26fdc0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x26fdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x26fdc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26fdc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26fdc8: 0x0  nop
    ctx->pc = 0x26fdc8u;
    // NOP
    // 0x26fdcc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26fdccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26fdd0: 0x4501007f  bc1t        . + 4 + (0x7F << 2)
    ctx->pc = 0x26FDD0u;
    {
        const bool branch_taken_0x26fdd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26fdd0) {
            ctx->pc = 0x26FFD0u;
            goto label_26ffd0;
        }
    }
    ctx->pc = 0x26FDD8u;
label_26fdd8:
    // 0x26fdd8: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x26fdd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fddc: 0x90c2004c  lbu         $v0, 0x4C($a2)
    ctx->pc = 0x26fddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x26fde0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x26FDE0u;
    {
        const bool branch_taken_0x26fde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fde0) {
            ctx->pc = 0x26FEA4u;
            goto label_26fea4;
        }
    }
    ctx->pc = 0x26FDE8u;
    // 0x26fde8: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x26fde8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x26fdec: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x26FDECu;
    {
        const bool branch_taken_0x26fdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fdec) {
            ctx->pc = 0x26FEA4u;
            goto label_26fea4;
        }
    }
    ctx->pc = 0x26FDF4u;
    // 0x26fdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fdf8: 0x16c2002a  bne         $s6, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x26FDF8u;
    {
        const bool branch_taken_0x26fdf8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x26fdf8) {
            ctx->pc = 0x26FEA4u;
            goto label_26fea4;
        }
    }
    ctx->pc = 0x26FE00u;
    // 0x26fe00: 0xc4cc0038  lwc1        $f12, 0x38($a2)
    ctx->pc = 0x26fe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26fe04: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26fe04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe08: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x26FE08u;
    SET_GPR_U32(ctx, 31, 0x26FE10u);
    ctx->pc = 0x26FE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE08u;
    // 0x26fe0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x26FE08u, 0x26FE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE10u;
label_26fe10:
    // 0x26fe10: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fe14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26fe18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe1c: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x26fe1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x26fe20: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x26FE20u;
    SET_GPR_U32(ctx, 31, 0x26FE28u);
    ctx->pc = 0x26FE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE20u;
    // 0x26fe24: 0xa222001f  sb          $v0, 0x1F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x26FE20u, 0x26FE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE28u;
label_26fe28:
    // 0x26fe28: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x26fe28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fe2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26fe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fe30: 0x90c3004d  lbu         $v1, 0x4D($a2)
    ctx->pc = 0x26fe30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 77)));
    // 0x26fe34: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26FE34u;
    {
        const bool branch_taken_0x26fe34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26fe34) {
            ctx->pc = 0x26FE70u;
            goto label_26fe70;
        }
    }
    ctx->pc = 0x26FE3Cu;
    // 0x26fe3c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x26fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26fe40: 0x10570068  beq         $v0, $s7, . + 4 + (0x68 << 2)
    ctx->pc = 0x26FE40u;
    {
        const bool branch_taken_0x26fe40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x26fe40) {
            ctx->pc = 0x26FFE4u;
            goto label_26ffe4;
        }
    }
    ctx->pc = 0x26FE48u;
    // 0x26fe48: 0xc4cc0040  lwc1        $f12, 0x40($a2)
    ctx->pc = 0x26fe48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_26fe4c:
    // 0x26fe4c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x26fe4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe50: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x26FE50u;
    SET_GPR_U32(ctx, 31, 0x26FE58u);
    ctx->pc = 0x26FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE50u;
    // 0x26fe54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x26FE50u, 0x26FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE58u;
label_26fe58:
    // 0x26fe58: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fe5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26fe5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26fe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe64: 0x90420046  lbu         $v0, 0x46($v0)
    ctx->pc = 0x26fe64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x26fe68: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x26FE68u;
    SET_GPR_U32(ctx, 31, 0x26FE70u);
    ctx->pc = 0x26FE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE68u;
    // 0x26fe6c: 0xa242001f  sb          $v0, 0x1F($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x26FE68u, 0x26FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE70u;
label_26fe70:
    // 0x26fe70: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26fe74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26fe74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26fe78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe7c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x26fe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x26fe80: 0xa260001f  sb          $zero, 0x1F($s3)
    ctx->pc = 0x26fe80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fe84: 0xa240001f  sb          $zero, 0x1F($s2)
    ctx->pc = 0x26fe84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fe88: 0xa220001f  sb          $zero, 0x1F($s1)
    ctx->pc = 0x26fe88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fe8c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fe90: 0xc44c0048  lwc1        $f12, 0x48($v0)
    ctx->pc = 0x26fe90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26fe94: 0xc04b414  jal         func_12D050
    ctx->pc = 0x26FE94u;
    SET_GPR_U32(ctx, 31, 0x26FE9Cu);
    ctx->pc = 0x26FE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE94u;
    // 0x26fe98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D050u, 0x26FE94u, 0x26FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE9Cu;
label_26fe9c:
    // 0x26fe9c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x26FE9Cu;
    {
        const bool branch_taken_0x26fe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FE9Cu;
        // 0x26fea0: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fe9c) {
            ctx->pc = 0x26FF3Cu;
            goto label_26ff3c;
        }
    }
    ctx->pc = 0x26FEA4u;
label_26fea4:
    // 0x26fea4: 0x920201ba  lbu         $v0, 0x1BA($s0)
    ctx->pc = 0x26fea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 442)));
    // 0x26fea8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x26fea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26feac: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
    ctx->pc = 0x26FEACu;
    {
        const bool branch_taken_0x26feac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26feac) {
            ctx->pc = 0x270000u;
            goto label_270000;
        }
    }
    ctx->pc = 0x26FEB4u;
    // 0x26feb4: 0x94c30052  lhu         $v1, 0x52($a2)
    ctx->pc = 0x26feb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 82)));
    // 0x26feb8: 0x94c20030  lhu         $v0, 0x30($a2)
    ctx->pc = 0x26feb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x26febc: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x26FEBCu;
    {
        const bool branch_taken_0x26febc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26febc) {
            ctx->pc = 0x270000u;
            goto label_270000;
        }
    }
    ctx->pc = 0x26FEC4u;
    // 0x26fec4: 0x90c20050  lbu         $v0, 0x50($a2)
    ctx->pc = 0x26fec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x26fec8: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x26FEC8u;
    {
        const bool branch_taken_0x26fec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fec8) {
            ctx->pc = 0x270000u;
            goto label_270000;
        }
    }
    ctx->pc = 0x26FED0u;
    // 0x26fed0: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x26fed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x26fed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fed8: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x26FED8u;
    {
        const bool branch_taken_0x26fed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26fed8) {
            ctx->pc = 0x270000u;
            goto label_270000;
        }
    }
    ctx->pc = 0x26FEE0u;
    // 0x26fee0: 0x16c20047  bne         $s6, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x26FEE0u;
    {
        const bool branch_taken_0x26fee0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x26fee0) {
            ctx->pc = 0x270000u;
            goto label_270000;
        }
    }
    ctx->pc = 0x26FEE8u;
    // 0x26fee8: 0xc4cc0038  lwc1        $f12, 0x38($a2)
    ctx->pc = 0x26fee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26feec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26feecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fef0: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x26FEF0u;
    SET_GPR_U32(ctx, 31, 0x26FEF8u);
    ctx->pc = 0x26FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FEF0u;
    // 0x26fef4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x26FEF0u, 0x26FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FEF8u;
label_26fef8:
    // 0x26fef8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26fef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26fefc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26ff00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff04: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x26ff04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x26ff08: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x26FF08u;
    SET_GPR_U32(ctx, 31, 0x26FF10u);
    ctx->pc = 0x26FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FF08u;
    // 0x26ff0c: 0xa242001f  sb          $v0, 0x1F($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x26FF08u, 0x26FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FF10u;
label_26ff10:
    // 0x26ff10: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x26ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26ff14: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x26ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x26ff18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x26ff18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26ff1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26ff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26ff20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26ff24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff28: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x26ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x26ff2c: 0xa260001f  sb          $zero, 0x1F($s3)
    ctx->pc = 0x26ff2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x26ff30: 0xc04b414  jal         func_12D050
    ctx->pc = 0x26FF30u;
    SET_GPR_U32(ctx, 31, 0x26FF38u);
    ctx->pc = 0x26FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FF30u;
    // 0x26ff34: 0xa240001f  sb          $zero, 0x1F($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D050u, 0x26FF30u, 0x26FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FF38u;
label_26ff38:
    // 0x26ff38: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x26ff38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26ff3c:
    // 0x26ff3c: 0x90a3004c  lbu         $v1, 0x4C($a1)
    ctx->pc = 0x26ff3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x26ff40: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x26FF40u;
    {
        const bool branch_taken_0x26ff40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ff40) {
            ctx->pc = 0x270050u;
            goto label_270050;
        }
    }
    ctx->pc = 0x26FF48u;
    // 0x26ff48: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x26ff48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x26ff4c: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x26FF4Cu;
    {
        const bool branch_taken_0x26ff4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ff4c) {
            ctx->pc = 0x270050u;
            goto label_270050;
        }
    }
    ctx->pc = 0x26FF54u;
    // 0x26ff54: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x26ff54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x26ff58: 0x94a30044  lhu         $v1, 0x44($a1)
    ctx->pc = 0x26ff58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x26ff5c: 0x1064003c  beq         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x26FF5Cu;
    {
        const bool branch_taken_0x26ff5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x26ff5c) {
            ctx->pc = 0x270050u;
            goto label_270050;
        }
    }
    ctx->pc = 0x26FF64u;
    // 0x26ff64: 0xc4a10048  lwc1        $f1, 0x48($a1)
    ctx->pc = 0x26ff64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26ff68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26ff68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ff6c: 0x0  nop
    ctx->pc = 0x26ff6cu;
    // NOP
    // 0x26ff70: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x26ff70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ff74: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x26FF74u;
    {
        const bool branch_taken_0x26ff74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ff74) {
            ctx->pc = 0x270050u;
            goto label_270050;
        }
    }
    ctx->pc = 0x26FF7Cu;
    // 0x26ff7c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x26ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26ff80: 0xa60301f0  sh          $v1, 0x1F0($s0)
    ctx->pc = 0x26ff80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 3));
    // 0x26ff84: 0x860301f0  lh          $v1, 0x1F0($s0)
    ctx->pc = 0x26ff84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x26ff88: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x26ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ff8c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26ff8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26ff90: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x26ff90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ff94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26ff94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26ff98: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x26ff98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x26ff9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26ff9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26ffa0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26ffa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26ffa4: 0x0  nop
    ctx->pc = 0x26ffa4u;
    // NOP
    // 0x26ffa8: 0xa60301f0  sh          $v1, 0x1F0($s0)
    ctx->pc = 0x26ffa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 3));
    // 0x26ffac: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x26ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ffb0: 0x860301f0  lh          $v1, 0x1F0($s0)
    ctx->pc = 0x26ffb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x26ffb4: 0x84840044  lh          $a0, 0x44($a0)
    ctx->pc = 0x26ffb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x26ffb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26ffbc: 0xa60301f0  sh          $v1, 0x1F0($s0)
    ctx->pc = 0x26ffbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 3));
label_26ffc0:
    // 0x26ffc0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x26ffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ffc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26ffc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ffc8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x26FFC8u;
    {
        const bool branch_taken_0x26ffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFC8u;
        // 0x26ffcc: 0xa064005d  sb          $a0, 0x5D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 93), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ffc8) {
            ctx->pc = 0x27005Cu;
            goto label_27005c;
        }
    }
    ctx->pc = 0x26FFD0u;
label_26ffd0:
    // 0x26ffd0: 0x8f829fa4  lw          $v0, -0x605C($gp)
    ctx->pc = 0x26ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942628)));
    // 0x26ffd4: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x26FFD4u;
    {
        const bool branch_taken_0x26ffd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ffd4) {
            ctx->pc = 0x26FDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fdd8;
        }
    }
    ctx->pc = 0x26FFDCu;
    // 0x26ffdc: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x26FFDCu;
    {
        const bool branch_taken_0x26ffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFDCu;
        // 0x26ffe0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ffdc) {
            ctx->pc = 0x26FDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fdd8;
        }
    }
    ctx->pc = 0x26FFE4u;
label_26ffe4:
    // 0x26ffe4: 0xc4c10040  lwc1        $f1, 0x40($a2)
    ctx->pc = 0x26ffe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26ffe8: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x26ffe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ffec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x26ffecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26fff0: 0x4501ff9f  bc1t        . + 4 + (-0x61 << 2)
    ctx->pc = 0x26FFF0u;
    {
        const bool branch_taken_0x26fff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26fff0) {
            ctx->pc = 0x26FE70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fe70;
        }
    }
    ctx->pc = 0x26FFF8u;
    // 0x26fff8: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x26FFF8u;
    {
        const bool branch_taken_0x26fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFF8u;
        // 0x26fffc: 0xc4cc0040  lwc1        $f12, 0x40($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fff8) {
            ctx->pc = 0x26FE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fe4c;
        }
    }
    ctx->pc = 0x270000u;
label_270000:
    // 0x270000: 0xc4cc0038  lwc1        $f12, 0x38($a2)
    ctx->pc = 0x270000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x270004: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270008: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x270008u;
    SET_GPR_U32(ctx, 31, 0x270010u);
    ctx->pc = 0x27000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270008u;
    // 0x27000c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x270008u, 0x270010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270010u;
label_270010:
    // 0x270010: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x270010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x270014: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x270014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27001c: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x27001cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x270020: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x270020u;
    SET_GPR_U32(ctx, 31, 0x270028u);
    ctx->pc = 0x270024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270020u;
    // 0x270024: 0xa262001f  sb          $v0, 0x1F($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x270020u, 0x270028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270028u;
label_270028:
    // 0x270028: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x270028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x27002c: 0x1060ffc2  beqz        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x27002Cu;
    {
        const bool branch_taken_0x27002c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27002c) {
            ctx->pc = 0x26FF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ff38;
        }
    }
    ctx->pc = 0x270034u;
    // 0x270034: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x270034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x270038: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x270038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27003c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27003cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270040: 0xc04b414  jal         func_12D050
    ctx->pc = 0x270040u;
    SET_GPR_U32(ctx, 31, 0x270048u);
    ctx->pc = 0x270044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270040u;
    // 0x270044: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D050u, 0x270040u, 0x270048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270048u;
label_270048:
    // 0x270048: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x270048u;
    {
        const bool branch_taken_0x270048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270048) {
            ctx->pc = 0x26FF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ff38;
        }
    }
    ctx->pc = 0x270050u;
label_270050:
    // 0x270050: 0x96830026  lhu         $v1, 0x26($s4)
    ctx->pc = 0x270050u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x270054: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x270054u;
    {
        const bool branch_taken_0x270054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270054u;
        // 0x270058: 0xa60301f0  sh          $v1, 0x1F0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270054) {
            ctx->pc = 0x26FFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ffc0;
        }
    }
    ctx->pc = 0x27005Cu;
label_27005c:
    // 0x27005c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x27005cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x270060: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x270060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x270064: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x270064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x270068: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x270068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27006c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x27006cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x270070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x270070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x270074: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x270074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x270078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27007c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27007cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270080: 0x3e00008  jr          $ra
    ctx->pc = 0x270080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270080u;
        // 0x270084: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270088u;
    // 0x270088: 0x0  nop
    ctx->pc = 0x270088u;
    // NOP
    // 0x27008c: 0x0  nop
    ctx->pc = 0x27008cu;
    // NOP
    ctx->pc = 0x270090u;
}
