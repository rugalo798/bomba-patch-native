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

// Function: sub_0033CD60
// Address: 0x33cd60 - 0x33d8c0
void sub_0033CD60_0x33cd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033CD60_0x33cd60");
#endif

    switch (ctx->pc) {
        case 0x33cdccu: goto label_33cdcc;
        case 0x33cdd4u: goto label_33cdd4;
        case 0x33cddcu: goto label_33cddc;
        case 0x33cdf0u: goto label_33cdf0;
        case 0x33cdf8u: goto label_33cdf8;
        case 0x33ce00u: goto label_33ce00;
        case 0x33ce14u: goto label_33ce14;
        case 0x33ce1cu: goto label_33ce1c;
        case 0x33ce24u: goto label_33ce24;
        case 0x33ce38u: goto label_33ce38;
        case 0x33ce40u: goto label_33ce40;
        case 0x33ce48u: goto label_33ce48;
        case 0x33ce5cu: goto label_33ce5c;
        case 0x33ce64u: goto label_33ce64;
        case 0x33ce6cu: goto label_33ce6c;
        case 0x33cea0u: goto label_33cea0;
        case 0x33cf8cu: goto label_33cf8c;
        case 0x33cfa8u: goto label_33cfa8;
        case 0x33cfb4u: goto label_33cfb4;
        case 0x33cfd4u: goto label_33cfd4;
        case 0x33d01cu: goto label_33d01c;
        case 0x33d04cu: goto label_33d04c;
        case 0x33d05cu: goto label_33d05c;
        case 0x33d07cu: goto label_33d07c;
        case 0x33d084u: goto label_33d084;
        case 0x33d0b4u: goto label_33d0b4;
        case 0x33d0f8u: goto label_33d0f8;
        case 0x33d140u: goto label_33d140;
        case 0x33d150u: goto label_33d150;
        case 0x33d158u: goto label_33d158;
        case 0x33d160u: goto label_33d160;
        case 0x33d170u: goto label_33d170;
        case 0x33d178u: goto label_33d178;
        case 0x33d1dcu: goto label_33d1dc;
        case 0x33d1f4u: goto label_33d1f4;
        case 0x33d214u: goto label_33d214;
        case 0x33d220u: goto label_33d220;
        case 0x33d244u: goto label_33d244;
        case 0x33d264u: goto label_33d264;
        case 0x33d288u: goto label_33d288;
        case 0x33d2a0u: goto label_33d2a0;
        case 0x33d2c4u: goto label_33d2c4;
        case 0x33d2e4u: goto label_33d2e4;
        case 0x33d308u: goto label_33d308;
        case 0x33d320u: goto label_33d320;
        case 0x33d330u: goto label_33d330;
        case 0x33d36cu: goto label_33d36c;
        case 0x33d374u: goto label_33d374;
        case 0x33d37cu: goto label_33d37c;
        case 0x33d38cu: goto label_33d38c;
        case 0x33d3acu: goto label_33d3ac;
        case 0x33d3b8u: goto label_33d3b8;
        case 0x33d3ecu: goto label_33d3ec;
        case 0x33d404u: goto label_33d404;
        case 0x33d428u: goto label_33d428;
        case 0x33d440u: goto label_33d440;
        case 0x33d448u: goto label_33d448;
        case 0x33d49cu: goto label_33d49c;
        case 0x33d4ccu: goto label_33d4cc;
        case 0x33d4e8u: goto label_33d4e8;
        case 0x33d4f0u: goto label_33d4f0;
        case 0x33d4f8u: goto label_33d4f8;
        case 0x33d524u: goto label_33d524;
        case 0x33d534u: goto label_33d534;
        case 0x33d554u: goto label_33d554;
        case 0x33d560u: goto label_33d560;
        case 0x33d594u: goto label_33d594;
        case 0x33d5acu: goto label_33d5ac;
        case 0x33d5d0u: goto label_33d5d0;
        case 0x33d5e8u: goto label_33d5e8;
        case 0x33d60cu: goto label_33d60c;
        case 0x33d624u: goto label_33d624;
        case 0x33d640u: goto label_33d640;
        case 0x33d650u: goto label_33d650;
        case 0x33d670u: goto label_33d670;
        case 0x33d67cu: goto label_33d67c;
        case 0x33d6b4u: goto label_33d6b4;
        case 0x33d6ccu: goto label_33d6cc;
        case 0x33d704u: goto label_33d704;
        case 0x33d764u: goto label_33d764;
        case 0x33d770u: goto label_33d770;
        case 0x33d7dcu: goto label_33d7dc;
        case 0x33d800u: goto label_33d800;
        case 0x33d81cu: goto label_33d81c;
        case 0x33d838u: goto label_33d838;
        case 0x33d83cu: goto label_33d83c;
        case 0x33d860u: goto label_33d860;
        case 0x33d87cu: goto label_33d87c;
        case 0x33d888u: goto label_33d888;
        case 0x33d8a0u: goto label_33d8a0;
        default: break;
    }

    ctx->pc = 0x33cd60u;

    // 0x33cd60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33cd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x33cd64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x33cd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x33cd68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33cd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x33cd6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33cd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33cd70: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x33cd70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cd74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33cd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x33cd78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33cd78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cd7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33cd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33cd80: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x33cd80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cd84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33cd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33cd88: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x33cd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cd8c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x33cd8cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x33cd90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cd90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cd94: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x33cd94u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x33cd98: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x33cd98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x33cd9c: 0x1200005e  beqz        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x33CD9Cu;
    {
        const bool branch_taken_0x33cd9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD9Cu;
        // 0x33cda0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cd9c) {
            ctx->pc = 0x33CF18u;
            goto label_33cf18;
        }
    }
    ctx->pc = 0x33CDA4u;
    // 0x33cda4: 0x1280005c  beqz        $s4, . + 4 + (0x5C << 2)
    ctx->pc = 0x33CDA4u;
    {
        const bool branch_taken_0x33cda4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cda4) {
            ctx->pc = 0x33CF18u;
            goto label_33cf18;
        }
    }
    ctx->pc = 0x33CDACu;
    // 0x33cdac: 0x1260005a  beqz        $s3, . + 4 + (0x5A << 2)
    ctx->pc = 0x33CDACu;
    {
        const bool branch_taken_0x33cdac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cdac) {
            ctx->pc = 0x33CF18u;
            goto label_33cf18;
        }
    }
    ctx->pc = 0x33CDB4u;
    // 0x33cdb4: 0x12400058  beqz        $s2, . + 4 + (0x58 << 2)
    ctx->pc = 0x33CDB4u;
    {
        const bool branch_taken_0x33cdb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cdb4) {
            ctx->pc = 0x33CF18u;
            goto label_33cf18;
        }
    }
    ctx->pc = 0x33CDBCu;
    // 0x33cdbc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x33cdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33cdc0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x33cdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33cdc4: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x33CDC4u;
    SET_GPR_U32(ctx, 31, 0x33CDCCu);
    ctx->pc = 0x33CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDC4u;
    // 0x33cdc8: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x33CDC4u, 0x33CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CDCCu;
label_33cdcc:
    // 0x33cdcc: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x33CDCCu;
    SET_GPR_U32(ctx, 31, 0x33CDD4u);
    ctx->pc = 0x33CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDCCu;
    // 0x33cdd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x33CDCCu, 0x33CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CDD4u;
label_33cdd4:
    // 0x33cdd4: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x33CDD4u;
    SET_GPR_U32(ctx, 31, 0x33CDDCu);
    ctx->pc = 0x33CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDD4u;
    // 0x33cdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x33CDD4u, 0x33CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CDDCu;
label_33cddc:
    // 0x33cddc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x33cddcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x33cde0: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x33cde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33cde4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x33cde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33cde8: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x33CDE8u;
    SET_GPR_U32(ctx, 31, 0x33CDF0u);
    ctx->pc = 0x33CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDE8u;
    // 0x33cdec: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x33CDE8u, 0x33CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CDF0u;
label_33cdf0:
    // 0x33cdf0: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x33CDF0u;
    SET_GPR_U32(ctx, 31, 0x33CDF8u);
    ctx->pc = 0x33CDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDF0u;
    // 0x33cdf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x33CDF0u, 0x33CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CDF8u;
label_33cdf8:
    // 0x33cdf8: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x33CDF8u;
    SET_GPR_U32(ctx, 31, 0x33CE00u);
    ctx->pc = 0x33CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CDF8u;
    // 0x33cdfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x33CDF8u, 0x33CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE00u;
label_33ce00:
    // 0x33ce00: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x33ce00u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x33ce04: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x33ce04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33ce08: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x33ce08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33ce0c: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x33CE0Cu;
    SET_GPR_U32(ctx, 31, 0x33CE14u);
    ctx->pc = 0x33CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE0Cu;
    // 0x33ce10: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x33CE0Cu, 0x33CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE14u;
label_33ce14:
    // 0x33ce14: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x33CE14u;
    SET_GPR_U32(ctx, 31, 0x33CE1Cu);
    ctx->pc = 0x33CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE14u;
    // 0x33ce18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x33CE14u, 0x33CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE1Cu;
label_33ce1c:
    // 0x33ce1c: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x33CE1Cu;
    SET_GPR_U32(ctx, 31, 0x33CE24u);
    ctx->pc = 0x33CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE1Cu;
    // 0x33ce20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x33CE1Cu, 0x33CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE24u;
label_33ce24:
    // 0x33ce24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x33ce24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x33ce28: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x33ce28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33ce2c: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x33ce2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33ce30: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x33CE30u;
    SET_GPR_U32(ctx, 31, 0x33CE38u);
    ctx->pc = 0x33CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE30u;
    // 0x33ce34: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x33CE30u, 0x33CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE38u;
label_33ce38:
    // 0x33ce38: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x33CE38u;
    SET_GPR_U32(ctx, 31, 0x33CE40u);
    ctx->pc = 0x33CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE38u;
    // 0x33ce3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x33CE38u, 0x33CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE40u;
label_33ce40:
    // 0x33ce40: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x33CE40u;
    SET_GPR_U32(ctx, 31, 0x33CE48u);
    ctx->pc = 0x33CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE40u;
    // 0x33ce44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x33CE40u, 0x33CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE48u;
label_33ce48:
    // 0x33ce48: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x33ce48u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x33ce4c: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x33ce4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33ce50: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x33ce50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33ce54: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x33CE54u;
    SET_GPR_U32(ctx, 31, 0x33CE5Cu);
    ctx->pc = 0x33CE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE54u;
    // 0x33ce58: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x33CE54u, 0x33CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE5Cu;
label_33ce5c:
    // 0x33ce5c: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x33CE5Cu;
    SET_GPR_U32(ctx, 31, 0x33CE64u);
    ctx->pc = 0x33CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE5Cu;
    // 0x33ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x33CE5Cu, 0x33CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE64u;
label_33ce64:
    // 0x33ce64: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x33CE64u;
    SET_GPR_U32(ctx, 31, 0x33CE6Cu);
    ctx->pc = 0x33CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CE64u;
    // 0x33ce68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x33CE64u, 0x33CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CE6Cu;
label_33ce6c:
    // 0x33ce6c: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x33CE6Cu;
    {
        const bool branch_taken_0x33ce6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ce6c) {
            ctx->pc = 0x33CE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CE6Cu;
            // 0x33ce70: 0xc6810004  lwc1        $f1, 0x4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CEA0u;
            goto label_33cea0;
        }
    }
    ctx->pc = 0x33CE74u;
    // 0x33ce74: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x33ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x33ce78: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x33ce78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x33ce7c: 0xc6840000  lwc1        $f4, 0x0($s4)
    ctx->pc = 0x33ce7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x33ce80: 0x4603b843  div.s       $f1, $f23, $f3
    ctx->pc = 0x33ce80u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[23], ctx->f[3]); }
    // 0x33ce84: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x33ce84u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x33ce88: 0x4603b043  div.s       $f1, $f22, $f3
    ctx->pc = 0x33ce88u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[22], ctx->f[3]); }
    // 0x33ce8c: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x33ce8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x33ce90: 0x0  nop
    ctx->pc = 0x33ce90u;
    // NOP
    // 0x33ce94: 0x0  nop
    ctx->pc = 0x33ce94u;
    // NOP
    // 0x33ce98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33CE98u;
    {
        const bool branch_taken_0x33ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE98u;
        // 0x33ce9c: 0x46011140  add.s       $f5, $f2, $f1 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ce98) {
            ctx->pc = 0x33CEA8u;
            goto label_33cea8;
        }
    }
    ctx->pc = 0x33CEA0u;
label_33cea0:
    // 0x33cea0: 0xc6840000  lwc1        $f4, 0x0($s4)
    ctx->pc = 0x33cea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x33cea4: 0x4601b141  sub.s       $f5, $f22, $f1
    ctx->pc = 0x33cea4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
label_33cea8:
    // 0x33cea8: 0x0  nop
    ctx->pc = 0x33cea8u;
    // NOP
    // 0x33ceac: 0x0  nop
    ctx->pc = 0x33ceacu;
    // NOP
    // 0x33ceb0: 0x46170043  div.s       $f1, $f0, $f23
    ctx->pc = 0x33ceb0u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x33ceb4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x33ceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x33ceb8: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x33ceb8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x33cebc: 0x46002083  div.s       $f2, $f4, $f0
    ctx->pc = 0x33cebcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x33cec0: 0x4616a803  div.s       $f0, $f21, $f22
    ctx->pc = 0x33cec0u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x33cec4: 0x46050042  mul.s       $f1, $f0, $f5
    ctx->pc = 0x33cec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x33cec8: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x33cec8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x33cecc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x33ceccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x33ced0: 0x0  nop
    ctx->pc = 0x33ced0u;
    // NOP
    // 0x33ced4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x33ced4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x33ced8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x33ced8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x33cedc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33cedcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33cee0: 0x0  nop
    ctx->pc = 0x33cee0u;
    // NOP
    // 0x33cee4: 0x46140018  adda.s      $f0, $f20
    ctx->pc = 0x33cee4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[20]));
    // 0x33cee8: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x33cee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x33ceec: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x33ceecu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x33cef0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x33cef0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x33cef4: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x33cef4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x33cef8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x33cef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x33cefc: 0xe6040004  swc1        $f4, 0x4($s0)
    ctx->pc = 0x33cefcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x33cf00: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x33cf00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33cf04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x33cf04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x33cf08: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x33cf08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x33cf0c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x33cf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33cf10: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x33cf10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x33cf14: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x33cf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_33cf18:
    // 0x33cf18: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x33cf18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33cf1c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x33cf1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x33cf20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x33cf20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33cf24: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x33cf24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x33cf28: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33cf28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33cf2c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x33cf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x33cf30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33cf30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33cf34: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x33cf34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x33cf38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33cf38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33cf3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33cf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33cf40: 0x3e00008  jr          $ra
    ctx->pc = 0x33CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF40u;
        // 0x33cf44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CF48u;
    // 0x33cf48: 0x0  nop
    ctx->pc = 0x33cf48u;
    // NOP
    // 0x33cf4c: 0x0  nop
    ctx->pc = 0x33cf4cu;
    // NOP
    // 0x33cf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33cf54: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33cf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33cf58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33cf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33cf5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33cf60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33cf64: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33cf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33cf68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33cf68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33cf6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33cf70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33cf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33cf74: 0x10800060  beqz        $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x33CF74u;
    {
        const bool branch_taken_0x33cf74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cf74) {
            ctx->pc = 0x33D0F8u;
            goto label_33d0f8;
        }
    }
    ctx->pc = 0x33CF7Cu;
    // 0x33cf7c: 0x90830274  lbu         $v1, 0x274($a0)
    ctx->pc = 0x33cf7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 628)));
    // 0x33cf80: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x33cf80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x33cf84: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x33CF84u;
    {
        const bool branch_taken_0x33cf84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33cf84) {
            ctx->pc = 0x33CFA8u;
            goto label_33cfa8;
        }
    }
    ctx->pc = 0x33CF8Cu;
label_33cf8c:
    // 0x33cf8c: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33cf90: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33cf94: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33cf98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33cf9c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x33cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x33cfa0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x33CFA0u;
    {
        const bool branch_taken_0x33cfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFA0u;
        // 0x33cfa4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cfa0) {
            ctx->pc = 0x33D0FCu;
            goto label_33d0fc;
        }
    }
    ctx->pc = 0x33CFA8u;
label_33cfa8:
    // 0x33cfa8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x33cfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x33cfac: 0xc0b8e44  jal         func_2E3910
    ctx->pc = 0x33CFACu;
    SET_GPR_U32(ctx, 31, 0x33CFB4u);
    ctx->pc = 0x33CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CFACu;
    // 0x33cfb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3910u, 0x33CFACu, 0x33CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CFB4u;
label_33cfb4:
    // 0x33cfb4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33cfb8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33cfbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33cfc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33cfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33cfc4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33cfc8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33cfcc: 0xc0b8e44  jal         func_2E3910
    ctx->pc = 0x33CFCCu;
    SET_GPR_U32(ctx, 31, 0x33CFD4u);
    ctx->pc = 0x33CFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CFCCu;
    // 0x33cfd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3910u, 0x33CFCCu, 0x33CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CFD4u;
label_33cfd4:
    // 0x33cfd4: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33cfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33cfd8: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x33cfd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x33cfdc: 0x2786a1e4  addiu       $a2, $gp, -0x5E1C
    ctx->pc = 0x33cfdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33cfe0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x33cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33cfe4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x33cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x33cfe8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33cfec: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x33cfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x33cff0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x33cff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33cff4: 0x90a40274  lbu         $a0, 0x274($a1)
    ctx->pc = 0x33cff4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 628)));
    // 0x33cff8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33cff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33cffc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33d000: 0xa0a20274  sb          $v0, 0x274($a1)
    ctx->pc = 0x33d000u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 628), (uint8_t)GPR_U32(ctx, 2));
    // 0x33d004: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33d008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33d00c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x33d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x33d010: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d014: 0xc0b8e98  jal         func_2E3A60
    ctx->pc = 0x33D014u;
    SET_GPR_U32(ctx, 31, 0x33D01Cu);
    ctx->pc = 0x33D018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D014u;
    // 0x33d018: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3A60u, 0x33D014u, 0x33D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D01Cu;
label_33d01c:
    // 0x33d01c: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d020: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d024: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33d024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33d028: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33d02c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d030: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x33d030u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x33d034: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x33d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d038: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33d038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33d03c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33d03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33d040: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d044: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33D044u;
    SET_GPR_U32(ctx, 31, 0x33D04Cu);
    ctx->pc = 0x33D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D044u;
    // 0x33d048: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33D044u, 0x33D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D04Cu;
label_33d04c:
    // 0x33d04c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33d04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d050: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33d050u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33d054: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33D054u;
    {
        const bool branch_taken_0x33d054 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D054u;
        // 0x33d058: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d054) {
            ctx->pc = 0x33D098u;
            goto label_33d098;
        }
    }
    ctx->pc = 0x33D05Cu;
label_33d05c:
    // 0x33d05c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d060: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d064: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d06c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d070: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d074: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D074u;
    SET_GPR_U32(ctx, 31, 0x33D07Cu);
    ctx->pc = 0x33D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D074u;
    // 0x33d078: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D074u, 0x33D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D07Cu;
label_33d07c:
    // 0x33d07c: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x33D07Cu;
    SET_GPR_U32(ctx, 31, 0x33D084u);
    ctx->pc = 0x33D080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D07Cu;
    // 0x33d080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x33D07Cu, 0x33D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D084u;
label_33d084:
    // 0x33d084: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33d084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33d088: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33d088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33d08c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x33D08Cu;
    {
        const bool branch_taken_0x33d08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d08c) {
            ctx->pc = 0x33D05Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d05c;
        }
    }
    ctx->pc = 0x33D094u;
    // 0x33d094: 0x0  nop
    ctx->pc = 0x33d094u;
    // NOP
label_33d098:
    // 0x33d098: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d09c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d0a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d0a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d0a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d0ac: 0xc0b8e98  jal         func_2E3A60
    ctx->pc = 0x33D0ACu;
    SET_GPR_U32(ctx, 31, 0x33D0B4u);
    ctx->pc = 0x33D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D0ACu;
    // 0x33d0b0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3A60u, 0x33D0ACu, 0x33D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D0B4u;
label_33d0b4:
    // 0x33d0b4: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33d0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d0b8: 0x2786a1e4  addiu       $a2, $gp, -0x5E1C
    ctx->pc = 0x33d0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d0bc: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x33d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33d0c0: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x33d0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x33d0c4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33d0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33d0c8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x33d0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x33d0cc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x33d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33d0d0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x33d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x33d0d4: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d0d8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33d0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33d0dc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x33d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x33d0e0: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x33d0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33d0e4: 0x90c50274  lbu         $a1, 0x274($a2)
    ctx->pc = 0x33d0e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 628)));
    // 0x33d0e8: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x33d0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x33d0ec: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x33d0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x33d0f0: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x33D0F0u;
    {
        const bool branch_taken_0x33d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0F0u;
        // 0x33d0f4: 0xa0c30274  sb          $v1, 0x274($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 628), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d0f0) {
            ctx->pc = 0x33CF8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33cf8c;
        }
    }
    ctx->pc = 0x33D0F8u;
label_33d0f8:
    // 0x33d0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33d0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_33d0fc:
    // 0x33d0fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33d0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33d100: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33d100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33d104: 0x3e00008  jr          $ra
    ctx->pc = 0x33D104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D104u;
        // 0x33d108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D10Cu;
    // 0x33d10c: 0x0  nop
    ctx->pc = 0x33d10cu;
    // NOP
    // 0x33d110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33d114: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33d11c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33d120: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d124: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d12c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d130: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x33D130u;
    {
        const bool branch_taken_0x33d130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D130u;
        // 0x33d134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d130) {
            ctx->pc = 0x33D170u;
            goto label_33d170;
        }
    }
    ctx->pc = 0x33D138u;
    // 0x33d138: 0xc0cf630  jal         func_33D8C0
    ctx->pc = 0x33D138u;
    SET_GPR_U32(ctx, 31, 0x33D140u);
    ctx->pc = 0x33D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33D8C0u, 0x33D138u, 0x33D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D140u;
label_33d140:
    // 0x33d140: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d144: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x33D144u;
    {
        const bool branch_taken_0x33d144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33d144) {
            ctx->pc = 0x33D158u;
            goto label_33d158;
        }
    }
    ctx->pc = 0x33D14Cu;
    // 0x33d14c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x33d14cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d150:
    // 0x33d150: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x33D150u;
    {
        const bool branch_taken_0x33d150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D150u;
        // 0x33d154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d150) {
            ctx->pc = 0x33D178u;
            goto label_33d178;
        }
    }
    ctx->pc = 0x33D158u;
label_33d158:
    // 0x33d158: 0xc0cf194  jal         func_33C650
    ctx->pc = 0x33D158u;
    SET_GPR_U32(ctx, 31, 0x33D160u);
    ctx->pc = 0x33C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C650u, 0x33D158u, 0x33D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D160u;
label_33d160:
    // 0x33d160: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x33D160u;
    {
        const bool branch_taken_0x33d160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d160) {
            ctx->pc = 0x33D150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d150;
        }
    }
    ctx->pc = 0x33D168u;
    // 0x33d168: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x33D168u;
    {
        const bool branch_taken_0x33d168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D168u;
        // 0x33d16c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d168) {
            ctx->pc = 0x33D150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d150;
        }
    }
    ctx->pc = 0x33D170u;
label_33d170:
    // 0x33d170: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x33D170u;
    {
        const bool branch_taken_0x33d170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D170u;
        // 0x33d174: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d170) {
            ctx->pc = 0x33D150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d150;
        }
    }
    ctx->pc = 0x33D178u;
label_33d178:
    // 0x33d178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33d17c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33d17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33d180: 0x3e00008  jr          $ra
    ctx->pc = 0x33D180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D180u;
        // 0x33d184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D188u;
    // 0x33d188: 0x0  nop
    ctx->pc = 0x33d188u;
    // NOP
    // 0x33d18c: 0x0  nop
    ctx->pc = 0x33d18cu;
    // NOP
    // 0x33d190: 0x80cf518  j           func_33D460
    ctx->pc = 0x33D190u;
    ctx->pc = 0x33D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D190u;
    // 0x33d194: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33D460u;
    goto label_33d460;
    ctx->pc = 0x33D198u;
    // 0x33d198: 0x0  nop
    ctx->pc = 0x33d198u;
    // NOP
    // 0x33d19c: 0x0  nop
    ctx->pc = 0x33d19cu;
    // NOP
    // 0x33d1a0: 0x80cf518  j           func_33D460
    ctx->pc = 0x33D1A0u;
    ctx->pc = 0x33D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D1A0u;
    // 0x33d1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33D460u;
    goto label_33d460;
    ctx->pc = 0x33D1A8u;
    // 0x33d1a8: 0x0  nop
    ctx->pc = 0x33d1a8u;
    // NOP
    // 0x33d1ac: 0x0  nop
    ctx->pc = 0x33d1acu;
    // NOP
    // 0x33d1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33d1b4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d1b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33d1bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33d1c0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d1c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d1cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d1d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d1d4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D1D4u;
    SET_GPR_U32(ctx, 31, 0x33D1DCu);
    ctx->pc = 0x33D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D1D4u;
    // 0x33d1d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D1D4u, 0x33D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D1DCu;
label_33d1dc:
    // 0x33d1dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d1e0: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x33d1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x33d1e4: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x33d1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x33d1e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33d1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33d1ec: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x33D1ECu;
    SET_GPR_U32(ctx, 31, 0x33D1F4u);
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x33D1ECu, 0x33D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D1F4u;
label_33d1f4:
    // 0x33d1f4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d1f8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d1fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d204: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d208: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d20c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D20Cu;
    SET_GPR_U32(ctx, 31, 0x33D214u);
    ctx->pc = 0x33D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D20Cu;
    // 0x33d210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D20Cu, 0x33D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D214u;
label_33d214:
    // 0x33d214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d218: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x33D218u;
    SET_GPR_U32(ctx, 31, 0x33D220u);
    ctx->pc = 0x33D21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D218u;
    // 0x33d21c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x33D218u, 0x33D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D220u;
label_33d220:
    // 0x33d220: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d224: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d228: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d22c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d234: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d238: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d23c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D23Cu;
    SET_GPR_U32(ctx, 31, 0x33D244u);
    ctx->pc = 0x33D240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D23Cu;
    // 0x33d240: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D23Cu, 0x33D244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D244u;
label_33d244:
    // 0x33d244: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D244u;
    {
        const bool branch_taken_0x33d244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d244) {
            ctx->pc = 0x33D250u;
            goto label_33d250;
        }
    }
    ctx->pc = 0x33D24Cu;
    // 0x33d24c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d24cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d250:
    // 0x33d250: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x33d250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x33d254: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x33d254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x33d258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33d258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33d25c: 0xc075518  jal         func_1D5460
    ctx->pc = 0x33D25Cu;
    SET_GPR_U32(ctx, 31, 0x33D264u);
    ctx->pc = 0x33D260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D25Cu;
    // 0x33d260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x33D25Cu, 0x33D264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D264u;
label_33d264:
    // 0x33d264: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d268: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d26c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d278: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d27c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d27cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d280: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D280u;
    SET_GPR_U32(ctx, 31, 0x33D288u);
    ctx->pc = 0x33D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D280u;
    // 0x33d284: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D280u, 0x33D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D288u;
label_33d288:
    // 0x33d288: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D288u;
    {
        const bool branch_taken_0x33d288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d288) {
            ctx->pc = 0x33D294u;
            goto label_33d294;
        }
    }
    ctx->pc = 0x33D290u;
    // 0x33d290: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d290u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d294:
    // 0x33d294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33d294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d298: 0xc075508  jal         func_1D5420
    ctx->pc = 0x33D298u;
    SET_GPR_U32(ctx, 31, 0x33D2A0u);
    ctx->pc = 0x33D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D298u;
    // 0x33d29c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x33D298u, 0x33D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D2A0u;
label_33d2a0:
    // 0x33d2a0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d2a4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d2ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d2b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d2b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d2b8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d2bc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D2BCu;
    SET_GPR_U32(ctx, 31, 0x33D2C4u);
    ctx->pc = 0x33D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D2BCu;
    // 0x33d2c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D2BCu, 0x33D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D2C4u;
label_33d2c4:
    // 0x33d2c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D2C4u;
    {
        const bool branch_taken_0x33d2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d2c4) {
            ctx->pc = 0x33D2D0u;
            goto label_33d2d0;
        }
    }
    ctx->pc = 0x33D2CCu;
    // 0x33d2cc: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d2d0:
    // 0x33d2d0: 0x3c02c785  lui         $v0, 0xC785
    ctx->pc = 0x33d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51077 << 16));
    // 0x33d2d4: 0x3442c580  ori         $v0, $v0, 0xC580
    ctx->pc = 0x33d2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50560);
    // 0x33d2d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33d2d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33d2dc: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x33D2DCu;
    SET_GPR_U32(ctx, 31, 0x33D2E4u);
    ctx->pc = 0x33D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D2DCu;
    // 0x33d2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x33D2DCu, 0x33D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D2E4u;
label_33d2e4:
    // 0x33d2e4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d2e8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d2f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d2f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d2f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d2fc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d300: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D300u;
    SET_GPR_U32(ctx, 31, 0x33D308u);
    ctx->pc = 0x33D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D300u;
    // 0x33d304: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D300u, 0x33D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D308u;
label_33d308:
    // 0x33d308: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D308u;
    {
        const bool branch_taken_0x33d308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d308) {
            ctx->pc = 0x33D314u;
            goto label_33d314;
        }
    }
    ctx->pc = 0x33D310u;
    // 0x33d310: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d310u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d314:
    // 0x33d314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33d314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d318: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x33D318u;
    SET_GPR_U32(ctx, 31, 0x33D320u);
    ctx->pc = 0x33D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D318u;
    // 0x33d31c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x33D318u, 0x33D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D320u;
label_33d320:
    // 0x33d320: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33d324: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33d324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33d328: 0x3e00008  jr          $ra
    ctx->pc = 0x33D328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D328u;
        // 0x33d32c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D330u;
label_33d330:
    // 0x33d330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x33d334: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d338: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33d338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33d33c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33d33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33d340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33d340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33d344: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33d344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33d34c: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d350: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33d350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33d354: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d358: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33d358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d35c: 0x90830274  lbu         $v1, 0x274($a0)
    ctx->pc = 0x33d35cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 628)));
    // 0x33d360: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x33d360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x33d364: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33D364u;
    {
        const bool branch_taken_0x33d364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d364) {
            ctx->pc = 0x33D368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D364u;
            // 0x33d368: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D374u;
            goto label_33d374;
        }
    }
    ctx->pc = 0x33D36Cu;
label_33d36c:
    // 0x33d36c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x33D36Cu;
    {
        const bool branch_taken_0x33d36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D36Cu;
        // 0x33d370: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d36c) {
            ctx->pc = 0x33D448u;
            goto label_33d448;
        }
    }
    ctx->pc = 0x33D374u;
label_33d374:
    // 0x33d374: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33D374u;
    SET_GPR_U32(ctx, 31, 0x33D37Cu);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33D374u, 0x33D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D37Cu;
label_33d37c:
    // 0x33d37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33d37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d380: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33d380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33d384: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33D384u;
    {
        const bool branch_taken_0x33d384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D384u;
        // 0x33d388: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d384) {
            ctx->pc = 0x33D3C8u;
            goto label_33d3c8;
        }
    }
    ctx->pc = 0x33D38Cu;
label_33d38c:
    // 0x33d38c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d390: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d394: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d39c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d3a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d3a4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D3A4u;
    SET_GPR_U32(ctx, 31, 0x33D3ACu);
    ctx->pc = 0x33D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D3A4u;
    // 0x33d3a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D3A4u, 0x33D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D3ACu;
label_33d3ac:
    // 0x33d3ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d3b0: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33D3B0u;
    SET_GPR_U32(ctx, 31, 0x33D3B8u);
    ctx->pc = 0x33D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D3B0u;
    // 0x33d3b4: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33D3B0u, 0x33D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D3B8u;
label_33d3b8:
    // 0x33d3b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33d3b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33d3bc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33d3bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33d3c0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33D3C0u;
    {
        const bool branch_taken_0x33d3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d3c0) {
            ctx->pc = 0x33D38Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d38c;
        }
    }
    ctx->pc = 0x33D3C8u;
label_33d3c8:
    // 0x33d3c8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d3cc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d3d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d3d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d3dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d3e0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d3e4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D3E4u;
    SET_GPR_U32(ctx, 31, 0x33D3ECu);
    ctx->pc = 0x33D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D3E4u;
    // 0x33d3e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D3E4u, 0x33D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D3ECu;
label_33d3ec:
    // 0x33d3ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D3ECu;
    {
        const bool branch_taken_0x33d3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d3ec) {
            ctx->pc = 0x33D3F8u;
            goto label_33d3f8;
        }
    }
    ctx->pc = 0x33D3F4u;
    // 0x33d3f4: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d3f8:
    // 0x33d3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33d3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d3fc: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33D3FCu;
    SET_GPR_U32(ctx, 31, 0x33D404u);
    ctx->pc = 0x33D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D3FCu;
    // 0x33d400: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33D3FCu, 0x33D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D404u;
label_33d404:
    // 0x33d404: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d408: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d40c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d410: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d418: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d41c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d420: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D420u;
    SET_GPR_U32(ctx, 31, 0x33D428u);
    ctx->pc = 0x33D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D420u;
    // 0x33d424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D420u, 0x33D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D428u;
label_33d428:
    // 0x33d428: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D428u;
    {
        const bool branch_taken_0x33d428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d428) {
            ctx->pc = 0x33D434u;
            goto label_33d434;
        }
    }
    ctx->pc = 0x33D430u;
    // 0x33d430: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33d430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d434:
    // 0x33d434: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x33d434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x33d438: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33D438u;
    SET_GPR_U32(ctx, 31, 0x33D440u);
    ctx->pc = 0x33D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D438u;
    // 0x33d43c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33D438u, 0x33D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D440u;
label_33d440:
    // 0x33d440: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x33D440u;
    {
        const bool branch_taken_0x33d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d440) {
            ctx->pc = 0x33D36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d36c;
        }
    }
    ctx->pc = 0x33D448u;
label_33d448:
    // 0x33d448: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33d448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33d44c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33d44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33d450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33d450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33d454: 0x3e00008  jr          $ra
    ctx->pc = 0x33D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D454u;
        // 0x33d458: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D45Cu;
    // 0x33d45c: 0x0  nop
    ctx->pc = 0x33d45cu;
    // NOP
label_33d460:
    // 0x33d460: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x33d464: 0x2406035c  addiu       $a2, $zero, 0x35C
    ctx->pc = 0x33d464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 860));
    // 0x33d468: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33d468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33d46c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33d46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33d470: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33d474: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33d474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33d478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33d478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33d47c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33d47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33d480: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33d480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33d484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d48c: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x33d490: 0xaf80a1e0  sw          $zero, -0x5E20($gp)
    ctx->pc = 0x33d490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943200), GPR_U32(ctx, 0));
    // 0x33d494: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33D494u;
    SET_GPR_U32(ctx, 31, 0x33D49Cu);
    ctx->pc = 0x33D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D494u;
    // 0x33d498: 0x24846f30  addiu       $a0, $a0, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33D494u, 0x33D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D49Cu;
label_33d49c:
    // 0x33d49c: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33d49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d4a0: 0x2403035c  addiu       $v1, $zero, 0x35C
    ctx->pc = 0x33d4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 860));
    // 0x33d4a4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33d4a8: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x33d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d4ac: 0x24426f30  addiu       $v0, $v0, 0x6F30
    ctx->pc = 0x33d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28464));
    // 0x33d4b0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x33d4b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x33d4b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33d4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33d4b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d4bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x33d4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x33d4c0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x33d4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x33d4c4: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x33D4C4u;
    SET_GPR_U32(ctx, 31, 0x33D4CCu);
    ctx->pc = 0x33D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D4C4u;
    // 0x33d4c8: 0xac510278  sw          $s1, 0x278($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 632), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x33D4C4u, 0x33D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D4CCu;
label_33d4cc:
    // 0x33d4cc: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33d4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d4d0: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d4d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33d4d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d4dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d4e0: 0xc0d00ac  jal         func_3402B0
    ctx->pc = 0x33D4E0u;
    SET_GPR_U32(ctx, 31, 0x33D4E8u);
    ctx->pc = 0x33D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D4E0u;
    // 0x33d4e4: 0xac620260  sw          $v0, 0x260($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3402B0u, 0x33D4E0u, 0x33D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D4E8u;
label_33d4e8:
    // 0x33d4e8: 0xc0cfbb0  jal         func_33EEC0
    ctx->pc = 0x33D4E8u;
    SET_GPR_U32(ctx, 31, 0x33D4F0u);
    ctx->pc = 0x33EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33EEC0u, 0x33D4E8u, 0x33D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D4F0u;
label_33d4f0:
    // 0x33d4f0: 0xc0d01c4  jal         func_340710
    ctx->pc = 0x33D4F0u;
    SET_GPR_U32(ctx, 31, 0x33D4F8u);
    ctx->pc = 0x340710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x340710u, 0x33D4F0u, 0x33D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D4F8u;
label_33d4f8:
    // 0x33d4f8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d4fc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33d508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d50c: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33d50cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33d510: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33d510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33d514: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x33D514u;
    {
        const bool branch_taken_0x33d514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d514) {
            ctx->pc = 0x33D5E8u;
            goto label_33d5e8;
        }
    }
    ctx->pc = 0x33D51Cu;
    // 0x33d51c: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33D51Cu;
    SET_GPR_U32(ctx, 31, 0x33D524u);
    ctx->pc = 0x33D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D51Cu;
    // 0x33d520: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33D51Cu, 0x33D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D524u;
label_33d524:
    // 0x33d524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33d524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d528: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x33d528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d52c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33D52Cu;
    {
        const bool branch_taken_0x33d52c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D52Cu;
        // 0x33d530: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d52c) {
            ctx->pc = 0x33D570u;
            goto label_33d570;
        }
    }
    ctx->pc = 0x33D534u;
label_33d534:
    // 0x33d534: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d538: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d53c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d544: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d548: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d54c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D54Cu;
    SET_GPR_U32(ctx, 31, 0x33D554u);
    ctx->pc = 0x33D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D54Cu;
    // 0x33d550: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D54Cu, 0x33D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D554u;
label_33d554:
    // 0x33d554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d558: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33D558u;
    SET_GPR_U32(ctx, 31, 0x33D560u);
    ctx->pc = 0x33D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D558u;
    // 0x33d55c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33D558u, 0x33D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D560u;
label_33d560:
    // 0x33d560: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33d560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x33d564: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x33d564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d568: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33D568u;
    {
        const bool branch_taken_0x33d568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d568) {
            ctx->pc = 0x33D534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d534;
        }
    }
    ctx->pc = 0x33D570u;
label_33d570:
    // 0x33d570: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d574: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d57c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d584: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d588: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d58c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D58Cu;
    SET_GPR_U32(ctx, 31, 0x33D594u);
    ctx->pc = 0x33D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D58Cu;
    // 0x33d590: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D58Cu, 0x33D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D594u;
label_33d594:
    // 0x33d594: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D594u;
    {
        const bool branch_taken_0x33d594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d594) {
            ctx->pc = 0x33D5A0u;
            goto label_33d5a0;
        }
    }
    ctx->pc = 0x33D59Cu;
    // 0x33d59c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33d59cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d5a0:
    // 0x33d5a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33d5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d5a4: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33D5A4u;
    SET_GPR_U32(ctx, 31, 0x33D5ACu);
    ctx->pc = 0x33D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D5A4u;
    // 0x33d5a8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33D5A4u, 0x33D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D5ACu;
label_33d5ac:
    // 0x33d5ac: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d5b0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d5b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d5b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d5bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d5c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d5c4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d5c8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D5C8u;
    SET_GPR_U32(ctx, 31, 0x33D5D0u);
    ctx->pc = 0x33D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D5C8u;
    // 0x33d5cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D5C8u, 0x33D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D5D0u;
label_33d5d0:
    // 0x33d5d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D5D0u;
    {
        const bool branch_taken_0x33d5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d5d0) {
            ctx->pc = 0x33D5DCu;
            goto label_33d5dc;
        }
    }
    ctx->pc = 0x33D5D8u;
    // 0x33d5d8: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33d5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d5dc:
    // 0x33d5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33d5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d5e0: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33D5E0u;
    SET_GPR_U32(ctx, 31, 0x33D5E8u);
    ctx->pc = 0x33D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D5E0u;
    // 0x33d5e4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33D5E0u, 0x33D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D5E8u;
label_33d5e8:
    // 0x33d5e8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d5ec: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d5f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d5f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d5f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d5fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d600: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d604: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D604u;
    SET_GPR_U32(ctx, 31, 0x33D60Cu);
    ctx->pc = 0x33D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D604u;
    // 0x33d608: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D604u, 0x33D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D60Cu;
label_33d60c:
    // 0x33d60c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D60Cu;
    {
        const bool branch_taken_0x33d60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d60c) {
            ctx->pc = 0x33D618u;
            goto label_33d618;
        }
    }
    ctx->pc = 0x33D614u;
    // 0x33d614: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33d614u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d618:
    // 0x33d618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33d618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d61c: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33D61Cu;
    SET_GPR_U32(ctx, 31, 0x33D624u);
    ctx->pc = 0x33D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D61Cu;
    // 0x33d620: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33D61Cu, 0x33D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D624u;
label_33d624:
    // 0x33d624: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d628: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d62c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d630: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d634: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d638: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33D638u;
    SET_GPR_U32(ctx, 31, 0x33D640u);
    ctx->pc = 0x33D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D638u;
    // 0x33d63c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33D638u, 0x33D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D640u;
label_33d640:
    // 0x33d640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33d640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d644: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x33d644u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d648: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x33D648u;
    {
        const bool branch_taken_0x33d648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D648u;
        // 0x33d64c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d648) {
            ctx->pc = 0x33D690u;
            goto label_33d690;
        }
    }
    ctx->pc = 0x33D650u;
label_33d650:
    // 0x33d650: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d654: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d658: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d660: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d664: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33d664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d668: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D668u;
    SET_GPR_U32(ctx, 31, 0x33D670u);
    ctx->pc = 0x33D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D668u;
    // 0x33d66c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D668u, 0x33D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D670u;
label_33d670:
    // 0x33d670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d674: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33D674u;
    SET_GPR_U32(ctx, 31, 0x33D67Cu);
    ctx->pc = 0x33D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D674u;
    // 0x33d678: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33D674u, 0x33D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D67Cu;
label_33d67c:
    // 0x33d67c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33d67cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x33d680: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x33d680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d684: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33D684u;
    {
        const bool branch_taken_0x33d684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d684) {
            ctx->pc = 0x33D650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d650;
        }
    }
    ctx->pc = 0x33D68Cu;
    // 0x33d68c: 0x0  nop
    ctx->pc = 0x33d68cu;
    // NOP
label_33d690:
    // 0x33d690: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d694: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d698: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33d69c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d6a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d6a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d6a8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d6ac: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D6ACu;
    SET_GPR_U32(ctx, 31, 0x33D6B4u);
    ctx->pc = 0x33D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6ACu;
    // 0x33d6b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D6ACu, 0x33D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D6B4u;
label_33d6b4:
    // 0x33d6b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D6B4u;
    {
        const bool branch_taken_0x33d6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d6b4) {
            ctx->pc = 0x33D6C0u;
            goto label_33d6c0;
        }
    }
    ctx->pc = 0x33D6BCu;
    // 0x33d6bc: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33d6bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d6c0:
    // 0x33d6c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d6c4: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x33D6C4u;
    SET_GPR_U32(ctx, 31, 0x33D6CCu);
    ctx->pc = 0x33D6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6C4u;
    // 0x33d6c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x33D6C4u, 0x33D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D6CCu;
label_33d6cc:
    // 0x33d6cc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d6d0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d6d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d6d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d6dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33d6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d6e0: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33d6e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33d6e4: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33d6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33d6e8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x33d6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x33d6ec: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x33D6ECu;
    {
        const bool branch_taken_0x33d6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d6ec) {
            ctx->pc = 0x33D764u;
            goto label_33d764;
        }
    }
    ctx->pc = 0x33D6F4u;
    // 0x33d6f4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x33d6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x33d6f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d6fc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D6FCu;
    SET_GPR_U32(ctx, 31, 0x33D704u);
    ctx->pc = 0x33D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6FCu;
    // 0x33d700: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D6FCu, 0x33D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D704u;
label_33d704:
    // 0x33d704: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33D704u;
    {
        const bool branch_taken_0x33d704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d704) {
            ctx->pc = 0x33D710u;
            goto label_33d710;
        }
    }
    ctx->pc = 0x33D70Cu;
    // 0x33d70c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33d70cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d710:
    // 0x33d710: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33d710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d714: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33d714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33d718: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33d718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33d71c: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x33d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d720: 0x2463ab60  addiu       $v1, $v1, -0x54A0
    ctx->pc = 0x33d720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945632));
    // 0x33d724: 0x2442ab64  addiu       $v0, $v0, -0x549C
    ctx->pc = 0x33d724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945636));
    // 0x33d728: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33d728u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33d72c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x33d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x33d730: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x33d730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33d734: 0x8c850260  lw          $a1, 0x260($a0)
    ctx->pc = 0x33d734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x33d738: 0x8c840278  lw          $a0, 0x278($a0)
    ctx->pc = 0x33d738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 632)));
    // 0x33d73c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x33d73cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x33d740: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x33d740u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x33d744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d748: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x33d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x33d74c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x33d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x33d750: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x33d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x33d754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33d754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d758: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x33d758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d75c: 0xc0b8f1c  jal         func_2E3C70
    ctx->pc = 0x33D75Cu;
    SET_GPR_U32(ctx, 31, 0x33D764u);
    ctx->pc = 0x33D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D75Cu;
    // 0x33d760: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3C70u, 0x33D75Cu, 0x33D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D764u;
label_33d764:
    // 0x33d764: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x33d764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33d768: 0xc0cfcb4  jal         func_33F2D0
    ctx->pc = 0x33D768u;
    SET_GPR_U32(ctx, 31, 0x33D770u);
    ctx->pc = 0x33F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F2D0u, 0x33D768u, 0x33D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D770u;
label_33d770:
    // 0x33d770: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33d770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d774: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33d774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33d778: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33d778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33d77c: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33d77cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33d780: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d784: 0x24e7ab60  addiu       $a3, $a3, -0x54A0
    ctx->pc = 0x33d784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945632));
    // 0x33d788: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33d788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33d78c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x33d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33d790: 0x2442aa18  addiu       $v0, $v0, -0x55E8
    ctx->pc = 0x33d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945304));
    // 0x33d794: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33d794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33d798: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33d798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33d79c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d7a0: 0x8c690260  lw          $t1, 0x260($v1)
    ctx->pc = 0x33d7a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33d7a4: 0x8c680278  lw          $t0, 0x278($v1)
    ctx->pc = 0x33d7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x33d7a8: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x33d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33d7ac: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x33d7acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x33d7b0: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x33d7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x33d7b4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x33d7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33d7b8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x33d7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x33d7bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d7c0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x33d7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x33d7c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d7c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33d7cc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33d7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d7d0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x33d7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x33d7d4: 0xc0cffd8  jal         func_33FF60
    ctx->pc = 0x33D7D4u;
    SET_GPR_U32(ctx, 31, 0x33D7DCu);
    ctx->pc = 0x33D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D7D4u;
    // 0x33d7d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FF60u, 0x33D7D4u, 0x33D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D7DCu;
label_33d7dc:
    // 0x33d7dc: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d7e0: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d7e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33d7e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d7ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d7f0: 0x8c710358  lw          $s1, 0x358($v1)
    ctx->pc = 0x33d7f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 856)));
    // 0x33d7f4: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x33d7f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d7f8: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x33D7F8u;
    {
        const bool branch_taken_0x33d7f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D7F8u;
        // 0x33d7fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d7f8) {
            ctx->pc = 0x33D838u;
            goto label_33d838;
        }
    }
    ctx->pc = 0x33D800u;
label_33d800:
    // 0x33d800: 0x1a000006  blez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33D800u;
    {
        const bool branch_taken_0x33d800 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x33d800) {
            ctx->pc = 0x33D81Cu;
            goto label_33d81c;
        }
    }
    ctx->pc = 0x33D808u;
    // 0x33d808: 0x2a01001f  slti        $at, $s0, 0x1F
    ctx->pc = 0x33d808u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x33d80c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33D80Cu;
    {
        const bool branch_taken_0x33d80c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d80c) {
            ctx->pc = 0x33D810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D80Cu;
            // 0x33d810: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D81Cu;
            goto label_33d81c;
        }
    }
    ctx->pc = 0x33D814u;
    // 0x33d814: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x33D814u;
    {
        const bool branch_taken_0x33d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D814u;
        // 0x33d818: 0x2610ffe2  addiu       $s0, $s0, -0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967266));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d814) {
            ctx->pc = 0x33D81Cu;
            goto label_33d81c;
        }
    }
    ctx->pc = 0x33D81Cu;
label_33d81c:
    // 0x33d81c: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33d81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d820: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33d820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d824: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33d824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33d828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33d828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33d82c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33d82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33d830: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x33D830u;
    {
        const bool branch_taken_0x33d830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D830u;
        // 0x33d834: 0xac70026c  sw          $s0, 0x26C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 620), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d830) {
            ctx->pc = 0x33D8A0u;
            goto label_33d8a0;
        }
    }
    ctx->pc = 0x33D838u;
label_33d838:
    // 0x33d838: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33d838u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33d83c:
    // 0x33d83c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33d840: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33d840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33d844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33d844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d848: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33d848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33d84c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33d84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33d850: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33d850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33d854: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33d854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33d858: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33D858u;
    SET_GPR_U32(ctx, 31, 0x33D860u);
    ctx->pc = 0x33D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D858u;
    // 0x33d85c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33D858u, 0x33D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D860u;
label_33d860:
    // 0x33d860: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33D860u;
    {
        const bool branch_taken_0x33d860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d860) {
            ctx->pc = 0x33D870u;
            goto label_33d870;
        }
    }
    ctx->pc = 0x33D868u;
    // 0x33d868: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x33d868u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33d86c: 0x0  nop
    ctx->pc = 0x33d86cu;
    // NOP
label_33d870:
    // 0x33d870: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33d870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d874: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33D874u;
    SET_GPR_U32(ctx, 31, 0x33D87Cu);
    ctx->pc = 0x33D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D874u;
    // 0x33d878: 0x26450003  addiu       $a1, $s2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33D874u, 0x33D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D87Cu;
label_33d87c:
    // 0x33d87c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33d87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33d880: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33D880u;
    SET_GPR_U32(ctx, 31, 0x33D888u);
    ctx->pc = 0x33D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D880u;
    // 0x33d884: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33D880u, 0x33D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D888u;
label_33d888:
    // 0x33d888: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x33d888u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x33d88c: 0x291182a  slt         $v1, $s4, $s1
    ctx->pc = 0x33d88cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x33d890: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33D890u;
    {
        const bool branch_taken_0x33d890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D890u;
        // 0x33d894: 0x26520003  addiu       $s2, $s2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d890) {
            ctx->pc = 0x33D83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d83c;
        }
    }
    ctx->pc = 0x33D898u;
    // 0x33d898: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x33D898u;
    {
        const bool branch_taken_0x33d898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d898) {
            ctx->pc = 0x33D800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d800;
        }
    }
    ctx->pc = 0x33D8A0u;
label_33d8a0:
    // 0x33d8a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x33d8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33d8a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33d8a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33d8a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d8a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33d8ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33d8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33d8b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33d8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33d8b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33d8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33d8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x33D8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8B8u;
        // 0x33d8bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D8C0u;
}
