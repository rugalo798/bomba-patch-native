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

// Function: sub_00278EA0
// Address: 0x278ea0 - 0x2795d0
void sub_00278EA0_0x278ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278EA0_0x278ea0");
#endif

    switch (ctx->pc) {
        case 0x278f5cu: goto label_278f5c;
        case 0x278f60u: goto label_278f60;
        case 0x278fb8u: goto label_278fb8;
        case 0x278fc0u: goto label_278fc0;
        case 0x279038u: goto label_279038;
        case 0x279064u: goto label_279064;
        case 0x27908cu: goto label_27908c;
        case 0x2790a4u: goto label_2790a4;
        case 0x2790acu: goto label_2790ac;
        case 0x279104u: goto label_279104;
        case 0x279110u: goto label_279110;
        case 0x279124u: goto label_279124;
        case 0x2791ccu: goto label_2791cc;
        case 0x2791fcu: goto label_2791fc;
        case 0x279204u: goto label_279204;
        case 0x279298u: goto label_279298;
        case 0x2792e0u: goto label_2792e0;
        case 0x279350u: goto label_279350;
        case 0x279360u: goto label_279360;
        case 0x279378u: goto label_279378;
        case 0x279398u: goto label_279398;
        case 0x2793b4u: goto label_2793b4;
        case 0x2793d0u: goto label_2793d0;
        case 0x279410u: goto label_279410;
        case 0x279424u: goto label_279424;
        case 0x2794b0u: goto label_2794b0;
        case 0x2794f0u: goto label_2794f0;
        case 0x2795acu: goto label_2795ac;
        case 0x2795b4u: goto label_2795b4;
        case 0x2795bcu: goto label_2795bc;
        default: break;
    }

    ctx->pc = 0x278ea0u;

    // 0x278ea0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x278ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x278ea4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x278ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x278ea8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x278ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x278eac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x278eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x278eb0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x278eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x278eb4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x278eb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278eb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x278eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x278ebc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x278ebcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ec0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x278ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x278ec4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x278ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x278ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x278ecc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278ed0: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x278ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278ed4: 0xe4401454  swc1        $f0, 0x1454($v0)
    ctx->pc = 0x278ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5204), bits); }
    // 0x278ed8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278edc: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x278edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278ee0: 0xe4401458  swc1        $f0, 0x1458($v0)
    ctx->pc = 0x278ee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5208), bits); }
    // 0x278ee4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278ee8: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x278ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278eec: 0xe440145c  swc1        $f0, 0x145C($v0)
    ctx->pc = 0x278eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5212), bits); }
    // 0x278ef0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278ef4: 0x94620058  lhu         $v0, 0x58($v1)
    ctx->pc = 0x278ef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x278ef8: 0xa4621450  sh          $v0, 0x1450($v1)
    ctx->pc = 0x278ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 5200), (uint16_t)GPR_U32(ctx, 2));
    // 0x278efc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f00: 0x9462006a  lhu         $v0, 0x6A($v1)
    ctx->pc = 0x278f00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 106)));
    // 0x278f04: 0xa462144c  sh          $v0, 0x144C($v1)
    ctx->pc = 0x278f04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 5196), (uint16_t)GPR_U32(ctx, 2));
    // 0x278f08: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f0c: 0x9062006c  lbu         $v0, 0x6C($v1)
    ctx->pc = 0x278f0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x278f10: 0xa062144e  sb          $v0, 0x144E($v1)
    ctx->pc = 0x278f10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5198), (uint8_t)GPR_U32(ctx, 2));
    // 0x278f14: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f18: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x278f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x278f1c: 0xac621444  sw          $v0, 0x1444($v1)
    ctx->pc = 0x278f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 5188), GPR_U32(ctx, 2));
    // 0x278f20: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f24: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x278f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278f28: 0xe4401448  swc1        $f0, 0x1448($v0)
    ctx->pc = 0x278f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 5192), bits); }
    // 0x278f2c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f30: 0x90620062  lbu         $v0, 0x62($v1)
    ctx->pc = 0x278f30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 98)));
    // 0x278f34: 0xa062144f  sb          $v0, 0x144F($v1)
    ctx->pc = 0x278f34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5199), (uint8_t)GPR_U32(ctx, 2));
    // 0x278f38: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f3c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x278f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x278f40: 0x12600070  beqz        $s3, . + 4 + (0x70 << 2)
    ctx->pc = 0x278F40u;
    {
        const bool branch_taken_0x278f40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x278F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278F40u;
        // 0x278f44: 0xac621440  sw          $v0, 0x1440($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278f40) {
            ctx->pc = 0x279104u;
            goto label_279104;
        }
    }
    ctx->pc = 0x278F48u;
    // 0x278f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x278f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278f4c: 0x52620003  beql        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278F4Cu;
    {
        const bool branch_taken_0x278f4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x278f4c) {
            ctx->pc = 0x278F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278F4Cu;
            // 0x278f50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278F5Cu;
            goto label_278f5c;
        }
    }
    ctx->pc = 0x278F54u;
    // 0x278f54: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x278F54u;
    {
        const bool branch_taken_0x278f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278F54u;
        // 0x278f58: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278f54) {
            ctx->pc = 0x279108u;
            goto label_279108;
        }
    }
    ctx->pc = 0x278F5Cu;
label_278f5c:
    // 0x278f5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x278f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_278f60:
    // 0x278f60: 0x8f8b8178  lw          $t3, -0x7E88($gp)
    ctx->pc = 0x278f60u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278f64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x278f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x278f68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278f6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278f70: 0x25621440  addiu       $v0, $t3, 0x1440
    ctx->pc = 0x278f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5184));
    // 0x278f74: 0x2563144c  addiu       $v1, $t3, 0x144C
    ctx->pc = 0x278f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 5196));
    // 0x278f78: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x278f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x278f7c: 0x2565144f  addiu       $a1, $t3, 0x144F
    ctx->pc = 0x278f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 5199));
    // 0x278f80: 0x2562144e  addiu       $v0, $t3, 0x144E
    ctx->pc = 0x278f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5198));
    // 0x278f84: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x278f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x278f88: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x278f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x278f8c: 0x25661444  addiu       $a2, $t3, 0x1444
    ctx->pc = 0x278f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 5188));
    // 0x278f90: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x278f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x278f94: 0x25671448  addiu       $a3, $t3, 0x1448
    ctx->pc = 0x278f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 5192));
    // 0x278f98: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x278f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x278f9c: 0x25681454  addiu       $t0, $t3, 0x1454
    ctx->pc = 0x278f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 5204));
    // 0x278fa0: 0x25691458  addiu       $t1, $t3, 0x1458
    ctx->pc = 0x278fa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 5208));
    // 0x278fa4: 0x256a145c  addiu       $t2, $t3, 0x145C
    ctx->pc = 0x278fa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 5212));
    // 0x278fa8: 0x256b1450  addiu       $t3, $t3, 0x1450
    ctx->pc = 0x278fa8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5200));
    // 0x278fac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x278facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278fb0: 0xc09e708  jal         func_279C20
    ctx->pc = 0x278FB0u;
    SET_GPR_U32(ctx, 31, 0x278FB8u);
    ctx->pc = 0x278FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278FB0u;
    // 0x278fb4: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279C20u, 0x278FB0u, 0x278FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278FB8u;
label_278fb8:
    // 0x278fb8: 0x5620003a  bnel        $s1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x278FB8u;
    {
        const bool branch_taken_0x278fb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x278fb8) {
            ctx->pc = 0x278FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278FB8u;
            // 0x278fbc: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2790A4u;
            goto label_2790a4;
        }
    }
    ctx->pc = 0x278FC0u;
label_278fc0:
    // 0x278fc0: 0x1280001d  beqz        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x278FC0u;
    {
        const bool branch_taken_0x278fc0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x278fc0) {
            ctx->pc = 0x279038u;
            goto label_279038;
        }
    }
    ctx->pc = 0x278FC8u;
    // 0x278fc8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278fcc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x278fccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278fd0: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x278fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278fd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x278fd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278fd8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x278FD8u;
    {
        const bool branch_taken_0x278fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x278fd8) {
            ctx->pc = 0x278FF0u;
            goto label_278ff0;
        }
    }
    ctx->pc = 0x278FE0u;
    // 0x278fe0: 0xc4401448  lwc1        $f0, 0x1448($v0)
    ctx->pc = 0x278fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278fe4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x278fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278fe8: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x278FE8u;
    {
        const bool branch_taken_0x278fe8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x278fe8) {
            ctx->pc = 0x27908Cu;
            goto label_27908c;
        }
    }
    ctx->pc = 0x278FF0u;
label_278ff0:
    // 0x278ff0: 0xc4401454  lwc1        $f0, 0x1454($v0)
    ctx->pc = 0x278ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278ff4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278ff4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278ff8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x278ff8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x278ffc: 0x0  nop
    ctx->pc = 0x278ffcu;
    // NOP
    // 0x279000: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x279000u;
    {
        const bool branch_taken_0x279000 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x279000) {
            ctx->pc = 0x279004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279000u;
            // 0x279004: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279008u;
            goto label_279008;
        }
    }
    ctx->pc = 0x279008u;
label_279008:
    // 0x279008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27900c: 0x0  nop
    ctx->pc = 0x27900cu;
    // NOP
    // 0x279010: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x279010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x279014: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x279014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x279018: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x279018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x27901c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27901cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279020: 0x0  nop
    ctx->pc = 0x279020u;
    // NOP
    // 0x279024: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x279024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279028: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x279028u;
    {
        const bool branch_taken_0x279028 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279028) {
            ctx->pc = 0x279064u;
            goto label_279064;
        }
    }
    ctx->pc = 0x279030u;
    // 0x279030: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x279030u;
    {
        const bool branch_taken_0x279030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279030u;
        // 0x279034: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279030) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x279038u;
label_279038:
    // 0x279038: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x279038u;
    {
        const bool branch_taken_0x279038 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x279038) {
            ctx->pc = 0x279064u;
            goto label_279064;
        }
    }
    ctx->pc = 0x279040u;
    // 0x279040: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279044: 0x3c02c1e0  lui         $v0, 0xC1E0
    ctx->pc = 0x279044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49632 << 16));
    // 0x279048: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27904c: 0xc4611458  lwc1        $f1, 0x1458($v1)
    ctx->pc = 0x27904cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279050: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x279050u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279054: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x279054u;
    {
        const bool branch_taken_0x279054 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x279054) {
            ctx->pc = 0x279064u;
            goto label_279064;
        }
    }
    ctx->pc = 0x27905Cu;
    // 0x27905c: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x27905Cu;
    {
        const bool branch_taken_0x27905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27905Cu;
        // 0x279060: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27905c) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x279064u;
label_279064:
    // 0x279064: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x279064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279068: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x279068u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27906c: 0x0  nop
    ctx->pc = 0x27906cu;
    // NOP
    // 0x279070: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279074: 0xc4411458  lwc1        $f1, 0x1458($v0)
    ctx->pc = 0x279074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279078: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x279078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27907c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x27907Cu;
    {
        const bool branch_taken_0x27907c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27907c) {
            ctx->pc = 0x27908Cu;
            goto label_27908c;
        }
    }
    ctx->pc = 0x279084u;
    // 0x279084: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x279084u;
    {
        const bool branch_taken_0x279084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279084u;
        // 0x279088: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279084) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x27908Cu;
label_27908c:
    // 0x27908c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27908cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x279090: 0x2a220200  slti        $v0, $s1, 0x200
    ctx->pc = 0x279090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x279094: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x279094u;
    {
        const bool branch_taken_0x279094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279094u;
        // 0x279098: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279094) {
            ctx->pc = 0x278F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278f60;
        }
    }
    ctx->pc = 0x27909Cu;
    // 0x27909c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x27909Cu;
    {
        const bool branch_taken_0x27909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2790A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27909Cu;
        // 0x2790a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27909c) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x2790A4u;
label_2790a4:
    // 0x2790a4: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2790A4u;
    SET_GPR_U32(ctx, 31, 0x2790ACu);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2790A4u, 0x2790ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790ACu;
label_2790ac:
    // 0x2790ac: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2790acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2790b0: 0x1020ffc3  beqz        $at, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2790B0u;
    {
        const bool branch_taken_0x2790b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2790b0) {
            ctx->pc = 0x278FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278fc0;
        }
    }
    ctx->pc = 0x2790B8u;
    // 0x2790b8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2790b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2790bc: 0xc4401454  lwc1        $f0, 0x1454($v0)
    ctx->pc = 0x2790bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2790c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2790c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2790c4: 0xe440047c  swc1        $f0, 0x47C($v0)
    ctx->pc = 0x2790c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1148), bits); }
    // 0x2790c8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2790c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2790cc: 0xc4401458  lwc1        $f0, 0x1458($v0)
    ctx->pc = 0x2790ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2790d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2790d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2790d4: 0xe44007fc  swc1        $f0, 0x7FC($v0)
    ctx->pc = 0x2790d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2044), bits); }
    // 0x2790d8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2790d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2790dc: 0xc440145c  lwc1        $f0, 0x145C($v0)
    ctx->pc = 0x2790dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2790e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2790e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2790e4: 0xe4400b7c  swc1        $f0, 0xB7C($v0)
    ctx->pc = 0x2790e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2940), bits); }
    // 0x2790e8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2790e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2790ec: 0xc4401448  lwc1        $f0, 0x1448($v0)
    ctx->pc = 0x2790ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2790f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2790f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2790f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2790f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2790f8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2790f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2790fc: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2790FCu;
    {
        const bool branch_taken_0x2790fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2790FCu;
        // 0x279100: 0xac4310bc  sw          $v1, 0x10BC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2790fc) {
            ctx->pc = 0x278FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278fc0;
        }
    }
    ctx->pc = 0x279104u;
label_279104:
    // 0x279104: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x279104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_279108:
    // 0x279108: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x279108u;
    SET_GPR_U32(ctx, 31, 0x279110u);
    ctx->pc = 0x27910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279108u;
    // 0x27910c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x279108u, 0x279110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279110u;
label_279110:
    // 0x279110: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x279110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x279114: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x279114u;
    {
        const bool branch_taken_0x279114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x279114) {
            ctx->pc = 0x27936Cu;
            goto label_27936c;
        }
    }
    ctx->pc = 0x27911Cu;
    // 0x27911c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27911cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279120: 0x2675fffd  addiu       $s5, $s3, -0x3
    ctx->pc = 0x279120u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
label_279124:
    // 0x279124: 0x1280005c  beqz        $s4, . + 4 + (0x5C << 2)
    ctx->pc = 0x279124u;
    {
        const bool branch_taken_0x279124 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x279124) {
            ctx->pc = 0x279298u;
            goto label_279298;
        }
    }
    ctx->pc = 0x27912Cu;
    // 0x27912c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x27912cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x279130: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x279130u;
    {
        const bool branch_taken_0x279130 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x279130) {
            ctx->pc = 0x279150u;
            goto label_279150;
        }
    }
    ctx->pc = 0x279138u;
    // 0x279138: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x279138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27913c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x279140: 0x8c4210bc  lw          $v0, 0x10BC($v0)
    ctx->pc = 0x279140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4284)));
    // 0x279144: 0x2842e880  slti        $v0, $v0, -0x1780
    ctx->pc = 0x279144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294961280) ? 1 : 0);
    // 0x279148: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x279148u;
    {
        const bool branch_taken_0x279148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x279148) {
            ctx->pc = 0x279350u;
            goto label_279350;
        }
    }
    ctx->pc = 0x279150u;
label_279150:
    // 0x279150: 0x2ea10002  sltiu       $at, $s5, 0x2
    ctx->pc = 0x279150u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x279154: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x279154u;
    {
        const bool branch_taken_0x279154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x279154) {
            ctx->pc = 0x2791CCu;
            goto label_2791cc;
        }
    }
    ctx->pc = 0x27915Cu;
    // 0x27915c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27915cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279160: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x279160u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279164: 0x0  nop
    ctx->pc = 0x279164u;
    // NOP
    // 0x279168: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27916c: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x27916cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x279170: 0xc44107fc  lwc1        $f1, 0x7FC($v0)
    ctx->pc = 0x279170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279174: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x279174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279178: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x279178u;
    {
        const bool branch_taken_0x279178 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279178) {
            ctx->pc = 0x2791CCu;
            goto label_2791cc;
        }
    }
    ctx->pc = 0x279180u;
    // 0x279180: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x279180u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x279184: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x279184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x279188: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27918c: 0xc46010bc  lwc1        $f0, 0x10BC($v1)
    ctx->pc = 0x27918cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279190: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279194: 0xe4801448  swc1        $f0, 0x1448($a0)
    ctx->pc = 0x279194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5192), bits); }
    // 0x279198: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27919c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x27919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2791a0: 0xc460047c  lwc1        $f0, 0x47C($v1)
    ctx->pc = 0x2791a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2791a4: 0xe4801454  swc1        $f0, 0x1454($a0)
    ctx->pc = 0x2791a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5204), bits); }
    // 0x2791a8: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2791a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2791ac: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x2791acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2791b0: 0xc46007fc  lwc1        $f0, 0x7FC($v1)
    ctx->pc = 0x2791b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2791b4: 0xe4801458  swc1        $f0, 0x1458($a0)
    ctx->pc = 0x2791b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5208), bits); }
    // 0x2791b8: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2791b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2791bc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x2791bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2791c0: 0xc4600b7c  lwc1        $f0, 0xB7C($v1)
    ctx->pc = 0x2791c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2791c4: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2791C4u;
    {
        const bool branch_taken_0x2791c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2791C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791C4u;
        // 0x2791c8: 0xe480145c  swc1        $f0, 0x145C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2791c4) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x2791CCu;
label_2791cc:
    // 0x2791cc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2791ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2791d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2791d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2791d4: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x2791d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2791d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2791d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2791dc: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x2791DCu;
    {
        const bool branch_taken_0x2791dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2791dc) {
            ctx->pc = 0x279410u;
            goto label_279410;
        }
    }
    ctx->pc = 0x2791E4u;
    // 0x2791e4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2791e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2791e8: 0x8c4210bc  lw          $v0, 0x10BC($v0)
    ctx->pc = 0x2791e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4284)));
    // 0x2791ec: 0x4400058  bltz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2791ECu;
    {
        const bool branch_taken_0x2791ec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2791ec) {
            ctx->pc = 0x279350u;
            goto label_279350;
        }
    }
    ctx->pc = 0x2791F4u;
    // 0x2791f4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x2791F4u;
    {
        const bool branch_taken_0x2791f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2791F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791F4u;
        // 0x2791f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2791f4) {
            ctx->pc = 0x279414u;
            goto label_279414;
        }
    }
    ctx->pc = 0x2791FCu;
label_2791fc:
    // 0x2791fc: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2791FCu;
    {
        const bool branch_taken_0x2791fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2791fc) {
            ctx->pc = 0x279350u;
            goto label_279350;
        }
    }
    ctx->pc = 0x279204u;
label_279204:
    // 0x279204: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x279204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x279208: 0xc440047c  lwc1        $f0, 0x47C($v0)
    ctx->pc = 0x279208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27920c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27920cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x279210: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x279210u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x279214: 0x0  nop
    ctx->pc = 0x279214u;
    // NOP
    // 0x279218: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x279218u;
    {
        const bool branch_taken_0x279218 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x279218) {
            ctx->pc = 0x27921Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279218u;
            // 0x27921c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279220u;
            goto label_279220;
        }
    }
    ctx->pc = 0x279220u;
label_279220:
    // 0x279220: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279224: 0x0  nop
    ctx->pc = 0x279224u;
    // NOP
    // 0x279228: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x279228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27922c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x27922cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x279230: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x279230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x279234: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279238: 0x0  nop
    ctx->pc = 0x279238u;
    // NOP
    // 0x27923c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x27923cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279240: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x279240u;
    {
        const bool branch_taken_0x279240 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279240) {
            ctx->pc = 0x2792E0u;
            goto label_2792e0;
        }
    }
    ctx->pc = 0x279248u;
    // 0x279248: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27924c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x27924cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x279250: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x279250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x279254: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279258: 0xc46010bc  lwc1        $f0, 0x10BC($v1)
    ctx->pc = 0x279258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27925c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27925cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279260: 0xe4801448  swc1        $f0, 0x1448($a0)
    ctx->pc = 0x279260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5192), bits); }
    // 0x279264: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279268: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27926c: 0xc460047c  lwc1        $f0, 0x47C($v1)
    ctx->pc = 0x27926cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279270: 0xe4801454  swc1        $f0, 0x1454($a0)
    ctx->pc = 0x279270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5204), bits); }
    // 0x279274: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279278: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27927c: 0xc46007fc  lwc1        $f0, 0x7FC($v1)
    ctx->pc = 0x27927cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279280: 0xe4801458  swc1        $f0, 0x1458($a0)
    ctx->pc = 0x279280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5208), bits); }
    // 0x279284: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279288: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27928c: 0xc4600b7c  lwc1        $f0, 0xB7C($v1)
    ctx->pc = 0x27928cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279290: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x279290u;
    {
        const bool branch_taken_0x279290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279290u;
        // 0x279294: 0xe480145c  swc1        $f0, 0x145C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279290) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x279298u;
label_279298:
    // 0x279298: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x279298u;
    {
        const bool branch_taken_0x279298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x279298) {
            ctx->pc = 0x2792E0u;
            goto label_2792e0;
        }
    }
    ctx->pc = 0x2792A0u;
    // 0x2792a0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2792a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2792a4: 0x3c02c1e0  lui         $v0, 0xC1E0
    ctx->pc = 0x2792a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49632 << 16));
    // 0x2792a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2792a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2792ac: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2792acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2792b0: 0xc44107fc  lwc1        $f1, 0x7FC($v0)
    ctx->pc = 0x2792b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2792b4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2792b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2792b8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2792B8u;
    {
        const bool branch_taken_0x2792b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2792b8) {
            ctx->pc = 0x2792E0u;
            goto label_2792e0;
        }
    }
    ctx->pc = 0x2792C0u;
    // 0x2792c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2792c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2792c4: 0x16620057  bne         $s3, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2792C4u;
    {
        const bool branch_taken_0x2792c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2792C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2792C4u;
        // 0x2792c8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2792c4) {
            ctx->pc = 0x279424u;
            goto label_279424;
        }
    }
    ctx->pc = 0x2792CCu;
    // 0x2792cc: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2792ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2792d0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2792D0u;
    {
        const bool branch_taken_0x2792d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2792d0) {
            ctx->pc = 0x279350u;
            goto label_279350;
        }
    }
    ctx->pc = 0x2792D8u;
    // 0x2792d8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2792D8u;
    {
        const bool branch_taken_0x2792d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2792DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2792D8u;
        // 0x2792dc: 0x8f848178  lw          $a0, -0x7E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2792d8) {
            ctx->pc = 0x279428u;
            goto label_279428;
        }
    }
    ctx->pc = 0x2792E0u;
label_2792e0:
    // 0x2792e0: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2792e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2792e4: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x2792e4u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2792e8: 0x0  nop
    ctx->pc = 0x2792e8u;
    // NOP
    // 0x2792ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2792ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2792f0: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x2792f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2792f4: 0xc44107fc  lwc1        $f1, 0x7FC($v0)
    ctx->pc = 0x2792f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2792f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2792f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2792fc: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x2792FCu;
    {
        const bool branch_taken_0x2792fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2792fc) {
            ctx->pc = 0x279350u;
            goto label_279350;
        }
    }
    ctx->pc = 0x279304u;
    // 0x279304: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x279304u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x279308: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x279308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27930c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x27930cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279310: 0xc46010bc  lwc1        $f0, 0x10BC($v1)
    ctx->pc = 0x279310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279318: 0xe4801448  swc1        $f0, 0x1448($a0)
    ctx->pc = 0x279318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5192), bits); }
    // 0x27931c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27931cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279320: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279324: 0xc460047c  lwc1        $f0, 0x47C($v1)
    ctx->pc = 0x279324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279328: 0xe4801454  swc1        $f0, 0x1454($a0)
    ctx->pc = 0x279328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5204), bits); }
    // 0x27932c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27932cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279330: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279334: 0xc46007fc  lwc1        $f0, 0x7FC($v1)
    ctx->pc = 0x279334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279338: 0xe4801458  swc1        $f0, 0x1458($a0)
    ctx->pc = 0x279338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5208), bits); }
    // 0x27933c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27933cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279340: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279344: 0xc4600b7c  lwc1        $f0, 0xB7C($v1)
    ctx->pc = 0x279344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279348: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x279348u;
    {
        const bool branch_taken_0x279348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279348u;
        // 0x27934c: 0xe480145c  swc1        $f0, 0x145C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279348) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x279350u;
label_279350:
    // 0x279350: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x279350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x279354: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x279354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x279358: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x279358u;
    SET_GPR_U32(ctx, 31, 0x279360u);
    ctx->pc = 0x27935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279358u;
    // 0x27935c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x279358u, 0x279360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279360u;
label_279360:
    // 0x279360: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x279360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x279364: 0x1440ff6f  bnez        $v0, . + 4 + (-0x91 << 2)
    ctx->pc = 0x279364u;
    {
        const bool branch_taken_0x279364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x279364) {
            ctx->pc = 0x279124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279124;
        }
    }
    ctx->pc = 0x27936Cu;
label_27936c:
    // 0x27936c: 0x8f918178  lw          $s1, -0x7E88($gp)
    ctx->pc = 0x27936cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279370: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x279370u;
    SET_GPR_U32(ctx, 31, 0x279378u);
    ctx->pc = 0x279374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279370u;
    // 0x279374: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x279370u, 0x279378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279378u;
label_279378:
    // 0x279378: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x279378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27937c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x279380: 0xc44010b8  lwc1        $f0, 0x10B8($v0)
    ctx->pc = 0x279380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279384: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279388: 0xe6201448  swc1        $f0, 0x1448($s1)
    ctx->pc = 0x279388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 5192), bits); }
    // 0x27938c: 0x8f918178  lw          $s1, -0x7E88($gp)
    ctx->pc = 0x27938cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279390: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x279390u;
    SET_GPR_U32(ctx, 31, 0x279398u);
    ctx->pc = 0x279394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279390u;
    // 0x279394: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x279390u, 0x279398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279398u;
label_279398:
    // 0x279398: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x279398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27939c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2793a0: 0xc4400478  lwc1        $f0, 0x478($v0)
    ctx->pc = 0x2793a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2793a4: 0xe6201454  swc1        $f0, 0x1454($s1)
    ctx->pc = 0x2793a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 5204), bits); }
    // 0x2793a8: 0x8f918178  lw          $s1, -0x7E88($gp)
    ctx->pc = 0x2793a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2793ac: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2793ACu;
    SET_GPR_U32(ctx, 31, 0x2793B4u);
    ctx->pc = 0x2793B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2793ACu;
    // 0x2793b0: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2793ACu, 0x2793B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2793B4u;
label_2793b4:
    // 0x2793b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2793b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2793b8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2793b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2793bc: 0xc44007f8  lwc1        $f0, 0x7F8($v0)
    ctx->pc = 0x2793bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2793c0: 0xe6201458  swc1        $f0, 0x1458($s1)
    ctx->pc = 0x2793c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 5208), bits); }
    // 0x2793c4: 0x8f918178  lw          $s1, -0x7E88($gp)
    ctx->pc = 0x2793c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2793c8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2793C8u;
    SET_GPR_U32(ctx, 31, 0x2793D0u);
    ctx->pc = 0x2793CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2793C8u;
    // 0x2793cc: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2793C8u, 0x2793D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2793D0u;
label_2793d0:
    // 0x2793d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2793d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2793d4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2793d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2793d8: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x2793d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2793dc: 0xc4600b78  lwc1        $f0, 0xB78($v1)
    ctx->pc = 0x2793dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2793e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2793e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2793e4: 0xe620145c  swc1        $f0, 0x145C($s1)
    ctx->pc = 0x2793e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 5212), bits); }
    // 0x2793e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2793e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2793ec: 0xc4801930  lwc1        $f0, 0x1930($a0)
    ctx->pc = 0x2793ecu;
    { uint32_t bits = FAST_READ32(0x571930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2793f0: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2793f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2793f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2793f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2793f8: 0xe4801454  swc1        $f0, 0x1454($a0)
    ctx->pc = 0x2793f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5204), bits); }
    // 0x2793fc: 0xc4601934  lwc1        $f0, 0x1934($v1)
    ctx->pc = 0x2793fcu;
    { uint32_t bits = FAST_READ32(0x571934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279400: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x279400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279404: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279404u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x279408: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x279408u;
    {
        const bool branch_taken_0x279408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279408u;
        // 0x27940c: 0xe460145c  swc1        $f0, 0x145C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279408) {
            ctx->pc = 0x279470u;
            goto label_279470;
        }
    }
    ctx->pc = 0x279410u;
label_279410:
    // 0x279410: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x279410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_279414:
    // 0x279414: 0x1662ff7b  bne         $s3, $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x279414u;
    {
        const bool branch_taken_0x279414 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x279414) {
            ctx->pc = 0x279204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279204;
        }
    }
    ctx->pc = 0x27941Cu;
    // 0x27941c: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x27941Cu;
    {
        const bool branch_taken_0x27941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27941Cu;
        // 0x279420: 0x2a020030  slti        $v0, $s0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27941c) {
            ctx->pc = 0x2791FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2791fc;
        }
    }
    ctx->pc = 0x279424u;
label_279424:
    // 0x279424: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
label_279428:
    // 0x279428: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x279428u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x27942c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x27942cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279430: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279434: 0xc46010bc  lwc1        $f0, 0x10BC($v1)
    ctx->pc = 0x279434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279438: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x279438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27943c: 0xe4801448  swc1        $f0, 0x1448($a0)
    ctx->pc = 0x27943cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5192), bits); }
    // 0x279440: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279444: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279448: 0xc460047c  lwc1        $f0, 0x47C($v1)
    ctx->pc = 0x279448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27944c: 0xe4801454  swc1        $f0, 0x1454($a0)
    ctx->pc = 0x27944cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5204), bits); }
    // 0x279450: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279454: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279458: 0xc46007fc  lwc1        $f0, 0x7FC($v1)
    ctx->pc = 0x279458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27945c: 0xe4801458  swc1        $f0, 0x1458($a0)
    ctx->pc = 0x27945cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5208), bits); }
    // 0x279460: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279464: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x279464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x279468: 0xc4600b7c  lwc1        $f0, 0xB7C($v1)
    ctx->pc = 0x279468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27946c: 0xe480145c  swc1        $f0, 0x145C($a0)
    ctx->pc = 0x27946cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5212), bits); }
label_279470:
    // 0x279470: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x279470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x279474: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x279474u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x279478: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x279478u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27947c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x27947cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279480: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x279480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x279484: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x279484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x279488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27948c: 0x3e00008  jr          $ra
    ctx->pc = 0x27948Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27948Cu;
        // 0x279490: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27948Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279494u;
    // 0x279494: 0x0  nop
    ctx->pc = 0x279494u;
    // NOP
    // 0x279498: 0x0  nop
    ctx->pc = 0x279498u;
    // NOP
    // 0x27949c: 0x0  nop
    ctx->pc = 0x27949cu;
    // NOP
    // 0x2794a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2794a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2794a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2794a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2794a8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2794A8u;
    SET_GPR_U32(ctx, 31, 0x2794B0u);
    ctx->pc = 0x2794ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2794A8u;
    // 0x2794ac: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2794A8u, 0x2794B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2794B0u;
label_2794b0:
    // 0x2794b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2794b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2794b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2794b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2794b8: 0xac62213c  sw          $v0, 0x213C($v1)
    ctx->pc = 0x2794b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57213Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57213Cu, _value); } while (0);
    // 0x2794bc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2794bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2794c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2794c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2794c4: 0xa0642142  sb          $a0, 0x2142($v1)
    ctx->pc = 0x2794c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x2794c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2794c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2794cc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2794ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2794d0: 0x8c661930  lw          $a2, 0x1930($v1)
    ctx->pc = 0x2794d0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x571930u));
    // 0x2794d4: 0x8c841934  lw          $a0, 0x1934($a0)
    ctx->pc = 0x2794d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x571934u));
    // 0x2794d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2794d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2794dc: 0xaca61938  sw          $a2, 0x1938($a1)
    ctx->pc = 0x2794dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x571938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571938u, _value); } while (0);
    // 0x2794e0: 0xac64193c  sw          $a0, 0x193C($v1)
    ctx->pc = 0x2794e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57193Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57193Cu, _value); } while (0);
    // 0x2794e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2794e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2794e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2794E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2794ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794E8u;
        // 0x2794ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2794E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2794F0u;
label_2794f0:
    // 0x2794f0: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x2794f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2794f4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2794f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2794f8: 0xa060028b  sb          $zero, 0x28B($v1)
    ctx->pc = 0x2794f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 651), (uint8_t)GPR_U32(ctx, 0));
    // 0x2794fc: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x2794fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279500: 0xa0640288  sb          $a0, 0x288($v1)
    ctx->pc = 0x279500u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 648), (uint8_t)GPR_U32(ctx, 4));
    // 0x279504: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279508: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x279508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27950c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x27950cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279510: 0xe4600290  swc1        $f0, 0x290($v1)
    ctx->pc = 0x279510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 656), bits); }
    // 0x279514: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279518: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x279518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27951c: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x27951cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279520: 0xe4600294  swc1        $f0, 0x294($v1)
    ctx->pc = 0x279520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 660), bits); }
    // 0x279524: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279528: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x279528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27952c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x27952cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279530: 0x3e00008  jr          $ra
    ctx->pc = 0x279530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279530u;
        // 0x279534: 0xe4600298  swc1        $f0, 0x298($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 664), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279538u;
    // 0x279538: 0x0  nop
    ctx->pc = 0x279538u;
    // NOP
    // 0x27953c: 0x0  nop
    ctx->pc = 0x27953cu;
    // NOP
    // 0x279540: 0x8f878594  lw          $a3, -0x7A6C($gp)
    ctx->pc = 0x279540u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279544: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x279544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x279548: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x279548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27954c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x27954cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x279550: 0xa0e0028b  sb          $zero, 0x28B($a3)
    ctx->pc = 0x279550u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 651), (uint8_t)GPR_U32(ctx, 0));
    // 0x279554: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x279554u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x279558: 0x8f878594  lw          $a3, -0x7A6C($gp)
    ctx->pc = 0x279558u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27955c: 0xa0e80288  sb          $t0, 0x288($a3)
    ctx->pc = 0x27955cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 648), (uint8_t)GPR_U32(ctx, 8));
    // 0x279560: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x279560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279564: 0x8f878594  lw          $a3, -0x7A6C($gp)
    ctx->pc = 0x279564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279568: 0xe4e00290  swc1        $f0, 0x290($a3)
    ctx->pc = 0x279568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 656), bits); }
    // 0x27956c: 0xc48000e4  lwc1        $f0, 0xE4($a0)
    ctx->pc = 0x27956cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279570: 0x8f878594  lw          $a3, -0x7A6C($gp)
    ctx->pc = 0x279570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279574: 0xe4e00294  swc1        $f0, 0x294($a3)
    ctx->pc = 0x279574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 660), bits); }
    // 0x279578: 0xc48000e8  lwc1        $f0, 0xE8($a0)
    ctx->pc = 0x279578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27957c: 0x8f878594  lw          $a3, -0x7A6C($gp)
    ctx->pc = 0x27957cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279580: 0xe4e00298  swc1        $f0, 0x298($a3)
    ctx->pc = 0x279580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 664), bits); }
    // 0x279584: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x279584u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x279588: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27958c: 0xa0a7184c  sb          $a3, 0x184C($a1)
    ctx->pc = 0x27958cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x279590: 0xa0671818  sb          $a3, 0x1818($v1)
    ctx->pc = 0x279590u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
    // 0x279594: 0xa0860062  sb          $a2, 0x62($a0)
    ctx->pc = 0x279594u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 98), (uint8_t)GPR_U32(ctx, 6));
    // 0x279598: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x279598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27959c: 0x24640284  addiu       $a0, $v1, 0x284
    ctx->pc = 0x27959cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 644));
    // 0x2795a0: 0x8c630284  lw          $v1, 0x284($v1)
    ctx->pc = 0x2795a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 644)));
    // 0x2795a4: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2795A4u;
    {
        const bool branch_taken_0x2795a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2795a4) {
            ctx->pc = 0x2795A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2795A4u;
            // 0x2795a8: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2795B4u;
            goto label_2795b4;
        }
    }
    ctx->pc = 0x2795ACu;
label_2795ac:
    // 0x2795ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2795ACu;
    {
        const bool branch_taken_0x2795ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2795ac) {
            ctx->pc = 0x2795BCu;
            goto label_2795bc;
        }
    }
    ctx->pc = 0x2795B4u;
label_2795b4:
    // 0x2795b4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2795B4u;
    {
        const bool branch_taken_0x2795b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2795B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2795B4u;
        // 0x2795b8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2795b4) {
            ctx->pc = 0x2795ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2795ac;
        }
    }
    ctx->pc = 0x2795BCu;
label_2795bc:
    // 0x2795bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2795BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2795BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2795C4u;
    // 0x2795c4: 0x0  nop
    ctx->pc = 0x2795c4u;
    // NOP
    // 0x2795c8: 0x0  nop
    ctx->pc = 0x2795c8u;
    // NOP
    // 0x2795cc: 0x0  nop
    ctx->pc = 0x2795ccu;
    // NOP
    ctx->pc = 0x2795d0u;
}
