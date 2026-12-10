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

// Function: sub_002E3E70
// Address: 0x2e3e70 - 0x2e4240
void sub_002E3E70_0x2e3e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3E70_0x2e3e70");
#endif

    switch (ctx->pc) {
        case 0x2e3eb4u: goto label_2e3eb4;
        case 0x2e3ec0u: goto label_2e3ec0;
        case 0x2e3ed0u: goto label_2e3ed0;
        case 0x2e3eecu: goto label_2e3eec;
        case 0x2e3f18u: goto label_2e3f18;
        case 0x2e3f50u: goto label_2e3f50;
        case 0x2e3f5cu: goto label_2e3f5c;
        case 0x2e3f64u: goto label_2e3f64;
        case 0x2e3f70u: goto label_2e3f70;
        case 0x2e4008u: goto label_2e4008;
        case 0x2e4024u: goto label_2e4024;
        case 0x2e404cu: goto label_2e404c;
        case 0x2e408cu: goto label_2e408c;
        case 0x2e409cu: goto label_2e409c;
        case 0x2e40a4u: goto label_2e40a4;
        case 0x2e40b0u: goto label_2e40b0;
        case 0x2e40bcu: goto label_2e40bc;
        case 0x2e40d4u: goto label_2e40d4;
        case 0x2e4100u: goto label_2e4100;
        case 0x2e4144u: goto label_2e4144;
        case 0x2e4150u: goto label_2e4150;
        case 0x2e415cu: goto label_2e415c;
        case 0x2e4168u: goto label_2e4168;
        case 0x2e4180u: goto label_2e4180;
        case 0x2e419cu: goto label_2e419c;
        case 0x2e41c8u: goto label_2e41c8;
        case 0x2e4204u: goto label_2e4204;
        case 0x2e420cu: goto label_2e420c;
        case 0x2e4218u: goto label_2e4218;
        default: break;
    }

    ctx->pc = 0x2e3e70u;

    // 0x2e3e70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e3e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2e3e74: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2e3e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2e3e78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2e3e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2e3e7c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e3e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e3e80: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2e3e80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3e84: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e3e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e3e88: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x2e3e88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3e8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e3e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e3e90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e3e90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3e94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e3e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e3e98: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2e3e98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e3e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e3ea0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2e3ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ea4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e3ea4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e3ea8: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x2e3ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3eac: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2E3EACu;
    SET_GPR_U32(ctx, 31, 0x2E3EB4u);
    ctx->pc = 0x2E3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3EACu;
    // 0x2e3eb0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2E3EACu, 0x2E3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3EB4u;
label_2e3eb4:
    // 0x2e3eb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2e3eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3eb8: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2E3EB8u;
    SET_GPR_U32(ctx, 31, 0x2E3EC0u);
    ctx->pc = 0x2E3EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3EB8u;
    // 0x2e3ebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2E3EB8u, 0x2E3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3EC0u;
label_2e3ec0:
    // 0x2e3ec0: 0x3286ffff  andi        $a2, $s4, 0xFFFF
    ctx->pc = 0x2e3ec0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x2e3ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e3ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ec8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E3EC8u;
    SET_GPR_U32(ctx, 31, 0x2E3ED0u);
    ctx->pc = 0x2E3ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3EC8u;
    // 0x2e3ecc: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E3EC8u, 0x2E3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3ED0u;
label_2e3ed0:
    // 0x2e3ed0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x2e3ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e3ed4: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x2e3ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2e3ed8: 0xc7b50084  lwc1        $f21, 0x84($sp)
    ctx->pc = 0x2e3ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e3edc: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x2e3edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2e3ee0: 0xe7b400a8  swc1        $f20, 0xA8($sp)
    ctx->pc = 0x2e3ee0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2e3ee4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E3EE4u;
    {
        const bool branch_taken_0x2e3ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EE4u;
        // 0x2e3ee8: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ee4) {
            ctx->pc = 0x2E3F64u;
            goto label_2e3f64;
        }
    }
    ctx->pc = 0x2E3EECu;
label_2e3eec:
    // 0x2e3eec: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x2e3eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2e3ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e3ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ef4: 0x27b40094  addiu       $s4, $sp, 0x94
    ctx->pc = 0x2e3ef4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2e3ef8: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x2e3ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e3efc: 0x27b0009c  addiu       $s0, $sp, 0x9C
    ctx->pc = 0x2e3efcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2e3f00: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2e3f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e3f04: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2e3f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2e3f08: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2e3f08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x2e3f0c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2e3f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2e3f10: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E3F10u;
    SET_GPR_U32(ctx, 31, 0x2E3F18u);
    ctx->pc = 0x2E3F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3F10u;
    // 0x2e3f14: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E3F10u, 0x2E3F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3F18u;
label_2e3f18:
    // 0x2e3f18: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x2e3f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e3f1c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2e3f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e3f20: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e3f20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e3f24: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e3f24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e3f28: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x2e3f28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2e3f2c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E3F2Cu;
    {
        const bool branch_taken_0x2e3f2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F2Cu;
        // 0x2e3f30: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f2c) {
            ctx->pc = 0x2E3F44u;
            goto label_2e3f44;
        }
    }
    ctx->pc = 0x2E3F34u;
    // 0x2e3f34: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2e3f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e3f38: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2e3f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2e3f3c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x2e3f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e3f40: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2e3f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2e3f44:
    // 0x2e3f44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3f48: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2E3F48u;
    SET_GPR_U32(ctx, 31, 0x2E3F50u);
    ctx->pc = 0x2E3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3F48u;
    // 0x2e3f4c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2E3F48u, 0x2E3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3F50u;
label_2e3f50:
    // 0x2e3f50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3f54: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E3F54u;
    SET_GPR_U32(ctx, 31, 0x2E3F5Cu);
    ctx->pc = 0x2E3F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3F54u;
    // 0x2e3f58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E3F54u, 0x2E3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3F5Cu;
label_2e3f5c:
    // 0x2e3f5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E3F5Cu;
    {
        const bool branch_taken_0x2e3f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F5Cu;
        // 0x2e3f60: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f5c) {
            ctx->pc = 0x2E3F70u;
            goto label_2e3f70;
        }
    }
    ctx->pc = 0x2E3F64u;
label_2e3f64:
    // 0x2e3f64: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e3f64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e3f68: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2E3F68u;
    {
        const bool branch_taken_0x2e3f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F68u;
        // 0x2e3f6c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f68) {
            ctx->pc = 0x2E3EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3eec;
        }
    }
    ctx->pc = 0x2E3F70u;
label_2e3f70:
    // 0x2e3f70: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e3f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e3f74: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2e3f74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e3f78: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e3f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e3f7c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e3f7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e3f80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e3f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e3f84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e3f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e3f88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e3f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e3f8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e3f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e3f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F90u;
        // 0x2e3f94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3F98u;
    // 0x2e3f98: 0x0  nop
    ctx->pc = 0x2e3f98u;
    // NOP
    // 0x2e3f9c: 0x0  nop
    ctx->pc = 0x2e3f9cu;
    // NOP
    // 0x2e3fa0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e3fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2e3fa4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e3fa8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2e3fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2e3fac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2e3facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2e3fb0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e3fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e3fb4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2e3fb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e3fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e3fbc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2e3fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e3fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e3fc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e3fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e3fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e3fcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e3fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e3fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e3fd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2e3fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fd8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e3fd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e3fdc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e3fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3fe0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2e3fe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2e3fe4: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x2e3fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x2e3fe8: 0xc4416398  lwc1        $f1, 0x6398($v0)
    ctx->pc = 0x2e3fe8u;
    { uint32_t bits = FAST_READ32(0x396398u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e3fec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e3fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ff0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2e3ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e3ff4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e3ff8: 0xc440639c  lwc1        $f0, 0x639C($v0)
    ctx->pc = 0x2e3ff8u;
    { uint32_t bits = FAST_READ32(0x39639Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e3ffc: 0xe7a100a8  swc1        $f1, 0xA8($sp)
    ctx->pc = 0x2e3ffcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2e4000: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4000u;
    SET_GPR_U32(ctx, 31, 0x2E4008u);
    ctx->pc = 0x2E4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4000u;
    // 0x2e4004: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4000u, 0x2E4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4008u;
label_2e4008:
    // 0x2e4008: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x2e4008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e400c: 0x27a300a4  addiu       $v1, $sp, 0xA4
    ctx->pc = 0x2e400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2e4010: 0xc7b50084  lwc1        $f21, 0x84($sp)
    ctx->pc = 0x2e4010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e4014: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x2e4014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2e4018: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x2e4018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2e401c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2E401Cu;
    {
        const bool branch_taken_0x2e401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E401Cu;
        // 0x2e4020: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e401c) {
            ctx->pc = 0x2E40A4u;
            goto label_2e40a4;
        }
    }
    ctx->pc = 0x2E4024u;
label_2e4024:
    // 0x2e4024: 0x3286ffff  andi        $a2, $s4, 0xFFFF
    ctx->pc = 0x2e4024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x2e4028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e4028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e402c: 0x27b50094  addiu       $s5, $sp, 0x94
    ctx->pc = 0x2e402cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2e4030: 0x27b40098  addiu       $s4, $sp, 0x98
    ctx->pc = 0x2e4030u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e4034: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2e4034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e4038: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2e4038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2e403c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2e403cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x2e4040: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2e4040u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x2e4044: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4044u;
    SET_GPR_U32(ctx, 31, 0x2E404Cu);
    ctx->pc = 0x2E4048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4044u;
    // 0x2e4048: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4044u, 0x2E404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E404Cu;
label_2e404c:
    // 0x2e404c: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x2e404cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2e4050: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2e4050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2e4054: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x2e4054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4058: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2e4058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2e405c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2e405cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4060: 0x8c4700a8  lw          $a3, 0xA8($v0)
    ctx->pc = 0x2e4060u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x2e4064: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2e4064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2e4068: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e4068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e406c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e406cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4070: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e4070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4074: 0x46141081  sub.s       $f2, $f2, $f20
    ctx->pc = 0x2e4074u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x2e4078: 0x46150b41  sub.s       $f13, $f1, $f21
    ctx->pc = 0x2e4078u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x2e407c: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x2e407cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2e4080: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x2e4080u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2e4084: 0xc08157c  jal         func_2055F0
    ctx->pc = 0x2E4084u;
    SET_GPR_U32(ctx, 31, 0x2E408Cu);
    ctx->pc = 0x2E4088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4084u;
    // 0x2e4088: 0xe6ad0000  swc1        $f13, 0x0($s5) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2055F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2055F0u, 0x2E4084u, 0x2E408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E408Cu;
label_2e408c:
    // 0x2e408c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e408cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4090: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x2e4090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e4094: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E4094u;
    {
        const bool branch_taken_0x2e4094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4094u;
        // 0x2e4098: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4094) {
            ctx->pc = 0x2E40B0u;
            goto label_2e40b0;
        }
    }
    ctx->pc = 0x2E409Cu;
label_2e409c:
    // 0x2e409c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E409Cu;
    {
        const bool branch_taken_0x2e409c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E40A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E409Cu;
        // 0x2e40a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e409c) {
            ctx->pc = 0x2E40D4u;
            goto label_2e40d4;
        }
    }
    ctx->pc = 0x2E40A4u;
label_2e40a4:
    // 0x2e40a4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e40a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e40a8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x2E40A8u;
    {
        const bool branch_taken_0x2e40a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40A8u;
        // 0x2e40ac: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40a8) {
            ctx->pc = 0x2E4024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4024;
        }
    }
    ctx->pc = 0x2E40B0u;
label_2e40b0:
    // 0x2e40b0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2e40b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2e40b4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E40B4u;
    SET_GPR_U32(ctx, 31, 0x2E40BCu);
    ctx->pc = 0x2E40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E40B4u;
    // 0x2e40b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E40B4u, 0x2E40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E40BCu;
label_2e40bc:
    // 0x2e40bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e40bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e40c0: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2e40c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e40c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E40C4u;
    {
        const bool branch_taken_0x2e40c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E40C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40C4u;
        // 0x2e40c8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40c4) {
            ctx->pc = 0x2E40B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e40b0;
        }
    }
    ctx->pc = 0x2E40CCu;
    // 0x2e40cc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E40CCu;
    {
        const bool branch_taken_0x2e40cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e40cc) {
            ctx->pc = 0x2E409Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e409c;
        }
    }
    ctx->pc = 0x2E40D4u;
label_2e40d4:
    // 0x2e40d4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2e40d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2e40d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e40d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e40dc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2e40dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e40e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e40e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e40e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e40e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e40e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e40e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e40ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e40ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e40f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e40f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e40f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e40f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e40f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E40F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E40FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40F8u;
        // 0x2e40fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E40F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4100u;
label_2e4100:
    // 0x2e4100: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e4100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2e4104: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2e4104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2e4108: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e4108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e410c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e4110: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2e4110u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4114: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e4114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e4118: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2e4118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e411c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e411cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e4120: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2e4120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4124: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e4124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4128: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x2e4128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e412c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4130: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2e4130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4134: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4134u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e4138: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x2e4138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2e413c: 0xc0b0e18  jal         func_2C3860
    ctx->pc = 0x2E413Cu;
    SET_GPR_U32(ctx, 31, 0x2E4144u);
    ctx->pc = 0x2E4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E413Cu;
    // 0x2e4140: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3860u, 0x2E413Cu, 0x2E4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4144u;
label_2e4144:
    // 0x2e4144: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e4144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4148: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2E4148u;
    SET_GPR_U32(ctx, 31, 0x2E4150u);
    ctx->pc = 0x2E414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4148u;
    // 0x2e414c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2E4148u, 0x2E4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4150u;
label_2e4150:
    // 0x2e4150: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x2e4150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2e4154: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2E4154u;
    SET_GPR_U32(ctx, 31, 0x2E415Cu);
    ctx->pc = 0x2E4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4154u;
    // 0x2e4158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2E4154u, 0x2E415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E415Cu;
label_2e415c:
    // 0x2e415c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e415cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4160: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E4160u;
    SET_GPR_U32(ctx, 31, 0x2E4168u);
    ctx->pc = 0x2E4164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4160u;
    // 0x2e4164: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E4160u, 0x2E4168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4168u;
label_2e4168:
    // 0x2e4168: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x2E4168u;
    {
        const bool branch_taken_0x2e4168 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4168) {
            ctx->pc = 0x2E4218u;
            goto label_2e4218;
        }
    }
    ctx->pc = 0x2E4170u;
    // 0x2e4170: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x2e4170u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2e4174: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e4174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4178: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4178u;
    SET_GPR_U32(ctx, 31, 0x2E4180u);
    ctx->pc = 0x2E417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4178u;
    // 0x2e417c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4178u, 0x2E4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4180u;
label_2e4180:
    // 0x2e4180: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2e4180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4184: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x2e4184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2e4188: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x2e4188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e418c: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x2e418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2e4190: 0xe7b40088  swc1        $f20, 0x88($sp)
    ctx->pc = 0x2e4190u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x2e4194: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E4194u;
    {
        const bool branch_taken_0x2e4194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4194u;
        // 0x2e4198: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4194) {
            ctx->pc = 0x2E420Cu;
            goto label_2e420c;
        }
    }
    ctx->pc = 0x2E419Cu;
label_2e419c:
    // 0x2e419c: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x2e419cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2e41a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e41a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e41a4: 0x27b30074  addiu       $s3, $sp, 0x74
    ctx->pc = 0x2e41a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2e41a8: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x2e41a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2e41ac: 0x27b1007c  addiu       $s1, $sp, 0x7C
    ctx->pc = 0x2e41acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2e41b0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2e41b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e41b4: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x2e41b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x2e41b8: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2e41b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2e41bc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2e41bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2e41c0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E41C0u;
    SET_GPR_U32(ctx, 31, 0x2E41C8u);
    ctx->pc = 0x2E41C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E41C0u;
    // 0x2e41c4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E41C0u, 0x2E41C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E41C8u;
label_2e41c8:
    // 0x2e41c8: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2e41c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e41cc: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x2e41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e41d0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2e41d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e41d4: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e41d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e41d8: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e41d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e41dc: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2e41dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2e41e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E41E0u;
    {
        const bool branch_taken_0x2e41e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41E0u;
        // 0x2e41e4: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e41e0) {
            ctx->pc = 0x2E41F8u;
            goto label_2e41f8;
        }
    }
    ctx->pc = 0x2E41E8u;
    // 0x2e41e8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x2e41e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e41ec: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x2e41ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e41f0: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2e41f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2e41f4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2e41f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2e41f8:
    // 0x2e41f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e41f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e41fc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2E41FCu;
    SET_GPR_U32(ctx, 31, 0x2E4204u);
    ctx->pc = 0x2E4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E41FCu;
    // 0x2e4200: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2E41FCu, 0x2E4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4204u;
label_2e4204:
    // 0x2e4204: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4204u;
    {
        const bool branch_taken_0x2e4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4204u;
        // 0x2e4208: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4204) {
            ctx->pc = 0x2E421Cu;
            goto label_2e421c;
        }
    }
    ctx->pc = 0x2E420Cu;
label_2e420c:
    // 0x2e420c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e420cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e4210: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2E4210u;
    {
        const bool branch_taken_0x2e4210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4210u;
        // 0x2e4214: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4210) {
            ctx->pc = 0x2E419Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e419c;
        }
    }
    ctx->pc = 0x2E4218u;
label_2e4218:
    // 0x2e4218: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2e4218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2e421c:
    // 0x2e421c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e421cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e4220: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e4220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e4224: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e4228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e422c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e422cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4230: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e4230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4234: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4234u;
        // 0x2e4238: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E423Cu;
    // 0x2e423c: 0x0  nop
    ctx->pc = 0x2e423cu;
    // NOP
    ctx->pc = 0x2e4240u;
}
