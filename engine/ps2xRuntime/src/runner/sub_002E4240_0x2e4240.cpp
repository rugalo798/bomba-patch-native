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

// Function: sub_002E4240
// Address: 0x2e4240 - 0x2e4360
void sub_002E4240_0x2e4240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4240_0x2e4240");
#endif

    switch (ctx->pc) {
        case 0x2e4284u: goto label_2e4284;
        case 0x2e4290u: goto label_2e4290;
        case 0x2e429cu: goto label_2e429c;
        case 0x2e42a8u: goto label_2e42a8;
        case 0x2e42c0u: goto label_2e42c0;
        case 0x2e42dcu: goto label_2e42dc;
        case 0x2e4300u: goto label_2e4300;
        case 0x2e4324u: goto label_2e4324;
        case 0x2e432cu: goto label_2e432c;
        case 0x2e4338u: goto label_2e4338;
        default: break;
    }

    ctx->pc = 0x2e4240u;

    // 0x2e4240: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2e4240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2e4244: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2e4244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2e4248: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e4248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e424c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e424cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e4250: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2e4250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4254: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e4254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e4258: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2e4258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e425c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e425cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e4260: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2e4260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e4264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4268: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e4268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e426c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e426cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4270: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2e4270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4274: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4274u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e4278: 0x27a6008c  addiu       $a2, $sp, 0x8C
    ctx->pc = 0x2e4278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2e427c: 0xc0b0e18  jal         func_2C3860
    ctx->pc = 0x2E427Cu;
    SET_GPR_U32(ctx, 31, 0x2E4284u);
    ctx->pc = 0x2E4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E427Cu;
    // 0x2e4280: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3860u, 0x2E427Cu, 0x2E4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4284u;
label_2e4284:
    // 0x2e4284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e4284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4288: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2E4288u;
    SET_GPR_U32(ctx, 31, 0x2E4290u);
    ctx->pc = 0x2E428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4288u;
    // 0x2e428c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2E4288u, 0x2E4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4290u;
label_2e4290:
    // 0x2e4290: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x2e4290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2e4294: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2E4294u;
    SET_GPR_U32(ctx, 31, 0x2E429Cu);
    ctx->pc = 0x2E4298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4294u;
    // 0x2e4298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2E4294u, 0x2E429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E429Cu;
label_2e429c:
    // 0x2e429c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e42a0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E42A0u;
    SET_GPR_U32(ctx, 31, 0x2E42A8u);
    ctx->pc = 0x2E42A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E42A0u;
    // 0x2e42a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E42A0u, 0x2E42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E42A8u;
label_2e42a8:
    // 0x2e42a8: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x2E42A8u;
    {
        const bool branch_taken_0x2e42a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e42a8) {
            ctx->pc = 0x2E4338u;
            goto label_2e4338;
        }
    }
    ctx->pc = 0x2E42B0u;
    // 0x2e42b0: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x2e42b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2e42b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e42b8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E42B8u;
    SET_GPR_U32(ctx, 31, 0x2E42C0u);
    ctx->pc = 0x2E42BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E42B8u;
    // 0x2e42bc: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E42B8u, 0x2E42C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E42C0u;
label_2e42c0:
    // 0x2e42c0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2e42c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e42c4: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x2e42c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2e42c8: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x2e42c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e42cc: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x2e42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e42d0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x2e42d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2e42d4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E42D4u;
    {
        const bool branch_taken_0x2e42d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42D4u;
        // 0x2e42d8: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e42d4) {
            ctx->pc = 0x2E432Cu;
            goto label_2e432c;
        }
    }
    ctx->pc = 0x2E42DCu;
label_2e42dc:
    // 0x2e42dc: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2e42dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2e42e0: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x2e42e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2e42e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e42e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e42e8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2e42e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e42ec: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x2e42ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x2e42f0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2e42f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2e42f4: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x2e42f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x2e42f8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E42F8u;
    SET_GPR_U32(ctx, 31, 0x2E4300u);
    ctx->pc = 0x2E42FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E42F8u;
    // 0x2e42fc: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E42F8u, 0x2E4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4300u;
label_2e4300:
    // 0x2e4300: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2e4300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e4304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4308: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2e4308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e430c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2e430cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e4310: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e4310u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e4314: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e4314u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e4318: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2e4318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2e431c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2E431Cu;
    SET_GPR_U32(ctx, 31, 0x2E4324u);
    ctx->pc = 0x2E4320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E431Cu;
    // 0x2e4320: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2E431Cu, 0x2E4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4324u;
label_2e4324:
    // 0x2e4324: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4324u;
    {
        const bool branch_taken_0x2e4324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4324u;
        // 0x2e4328: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4324) {
            ctx->pc = 0x2E433Cu;
            goto label_2e433c;
        }
    }
    ctx->pc = 0x2E432Cu;
label_2e432c:
    // 0x2e432c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e432cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e4330: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2E4330u;
    {
        const bool branch_taken_0x2e4330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4330u;
        // 0x2e4334: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4330) {
            ctx->pc = 0x2E42DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e42dc;
        }
    }
    ctx->pc = 0x2E4338u;
label_2e4338:
    // 0x2e4338: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2e4338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2e433c:
    // 0x2e433c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e433cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e4340: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e4340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e4344: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4348: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e4348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e434c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e434cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e4350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4354: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4354u;
        // 0x2e4358: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E435Cu;
    // 0x2e435c: 0x0  nop
    ctx->pc = 0x2e435cu;
    // NOP
    ctx->pc = 0x2e4360u;
}
