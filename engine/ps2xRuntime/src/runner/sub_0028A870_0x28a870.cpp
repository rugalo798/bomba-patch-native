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

// Function: sub_0028A870
// Address: 0x28a870 - 0x28abb0
void sub_0028A870_0x28a870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A870_0x28a870");
#endif

    switch (ctx->pc) {
        case 0x28a8b8u: goto label_28a8b8;
        case 0x28a8ecu: goto label_28a8ec;
        case 0x28a8f4u: goto label_28a8f4;
        case 0x28a8fcu: goto label_28a8fc;
        case 0x28a9a8u: goto label_28a9a8;
        case 0x28a9bcu: goto label_28a9bc;
        case 0x28a9e0u: goto label_28a9e0;
        case 0x28aa6cu: goto label_28aa6c;
        case 0x28aa74u: goto label_28aa74;
        case 0x28aa88u: goto label_28aa88;
        case 0x28aaa0u: goto label_28aaa0;
        case 0x28ab58u: goto label_28ab58;
        default: break;
    }

    ctx->pc = 0x28a870u;

    // 0x28a870: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x28a870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x28a874: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x28a874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x28a878: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x28a878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x28a87c: 0x24c6e2c8  addiu       $a2, $a2, -0x1D38
    ctx->pc = 0x28a87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959816));
    // 0x28a880: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x28a880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x28a884: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x28a884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28a888: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x28a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x28a88c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x28a88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28a890: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x28a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x28a894: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x28a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x28a898: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x28a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x28a89c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28a8a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28a8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28a8a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28a8a8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x28a8a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x28a8ac: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x28a8acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x28a8b0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x28a8b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x28a8b4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28a8b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_28a8b8:
    // 0x28a8b8: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x28a8b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28a8bc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x28a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28a8c0: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x28a8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x28a8c4: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x28a8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x28a8c8: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x28a8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x28a8cc: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28A8CCu;
    {
        const bool branch_taken_0x28a8cc = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x28a8cc) {
            ctx->pc = 0x28A8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a8b8;
        }
    }
    ctx->pc = 0x28A8D4u;
    // 0x28a8d4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28a8d8: 0x8c632460  lw          $v1, 0x2460($v1)
    ctx->pc = 0x28a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x582460u));
    // 0x28a8dc: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x28A8DCu;
    {
        const bool branch_taken_0x28a8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a8dc) {
            ctx->pc = 0x28AB74u;
            goto label_28ab74;
        }
    }
    ctx->pc = 0x28A8E4u;
    // 0x28a8e4: 0xc068160  jal         func_1A0580
    ctx->pc = 0x28A8E4u;
    SET_GPR_U32(ctx, 31, 0x28A8ECu);
    ctx->pc = 0x28A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A8E4u;
    // 0x28a8e8: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0580u, 0x28A8E4u, 0x28A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A8ECu;
label_28a8ec:
    // 0x28a8ec: 0xc068250  jal         func_1A0940
    ctx->pc = 0x28A8ECu;
    SET_GPR_U32(ctx, 31, 0x28A8F4u);
    ctx->pc = 0x28A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A8ECu;
    // 0x28a8f0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x28A8ECu, 0x28A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A8F4u;
label_28a8f4:
    // 0x28a8f4: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x28A8F4u;
    SET_GPR_U32(ctx, 31, 0x28A8FCu);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x28A8F4u, 0x28A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A8FCu;
label_28a8fc:
    // 0x28a8fc: 0xc7868188  lwc1        $f6, -0x7E78($gp)
    ctx->pc = 0x28a8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x28a900: 0x27b500b8  addiu       $s5, $sp, 0xB8
    ctx->pc = 0x28a900u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x28a904: 0xc7a500b0  lwc1        $f5, 0xB0($sp)
    ctx->pc = 0x28a904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28a908: 0x27b100b4  addiu       $s1, $sp, 0xB4
    ctx->pc = 0x28a908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x28a90c: 0xc6a30000  lwc1        $f3, 0x0($s5)
    ctx->pc = 0x28a90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28a910: 0x27b700c8  addiu       $s7, $sp, 0xC8
    ctx->pc = 0x28a910u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x28a914: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x28a914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28a918: 0x27b600c4  addiu       $s6, $sp, 0xC4
    ctx->pc = 0x28a918u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x28a91c: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x28a91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28a920: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x28a920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a924: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x28a924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a928: 0x46062942  mul.s       $f5, $f5, $f6
    ctx->pc = 0x28a928u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x28a92c: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x28a92cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x28a930: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x28a930u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x28a934: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x28a934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x28a938: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x28a938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x28a93c: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x28a93cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x28a940: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x28a940u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x28a944: 0x46040880  add.s       $f2, $f1, $f4
    ctx->pc = 0x28a944u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x28a948: 0xc781818c  lwc1        $f1, -0x7E74($gp)
    ctx->pc = 0x28a948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a94c: 0xc7808184  lwc1        $f0, -0x7E7C($gp)
    ctx->pc = 0x28a94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a950: 0xe7a500b0  swc1        $f5, 0xB0($sp)
    ctx->pc = 0x28a950u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x28a954: 0xe6a30000  swc1        $f3, 0x0($s5)
    ctx->pc = 0x28a954u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x28a958: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x28a958u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x28a95c: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x28a95cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x28a960: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x28a960u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x28a964: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x28a964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28a968: 0x46002845  abs.s       $f1, $f5
    ctx->pc = 0x28a968u;
    ctx->f[1] = FPU_ABS_S(ctx->f[5]);
    // 0x28a96c: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x28a96cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x28a970: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28a970u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a974: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x28A974u;
    {
        const bool branch_taken_0x28a974 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a974) {
            ctx->pc = 0x28A9BCu;
            goto label_28a9bc;
        }
    }
    ctx->pc = 0x28A97Cu;
    // 0x28a97c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28a97cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a980: 0x0  nop
    ctx->pc = 0x28a980u;
    // NOP
    // 0x28a984: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x28a984u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a988: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x28A988u;
    {
        const bool branch_taken_0x28a988 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a988) {
            ctx->pc = 0x28A98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A988u;
            // 0x28a98c: 0xc7968180  lwc1        $f22, -0x7E80($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A9A8u;
            goto label_28a9a8;
        }
    }
    ctx->pc = 0x28A990u;
    // 0x28a990: 0xc7968180  lwc1        $f22, -0x7E80($gp)
    ctx->pc = 0x28a990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x28a994: 0x3c02bfc9  lui         $v0, 0xBFC9
    ctx->pc = 0x28a994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49097 << 16));
    // 0x28a998: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28a998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a99c: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x28a99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x28a9a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28A9A0u;
    {
        const bool branch_taken_0x28a9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9A0u;
        // 0x28a9a4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9a0) {
            ctx->pc = 0x28A9F0u;
            goto label_28a9f0;
        }
    }
    ctx->pc = 0x28A9A8u;
label_28a9a8:
    // 0x28a9a8: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28a9ac: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28a9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a9b0: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x28a9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x28a9b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x28A9B4u;
    {
        const bool branch_taken_0x28a9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9B4u;
        // 0x28a9b8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9b4) {
            ctx->pc = 0x28A9F0u;
            goto label_28a9f0;
        }
    }
    ctx->pc = 0x28A9BCu;
label_28a9bc:
    // 0x28a9bc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x28a9bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x28a9c0: 0x0  nop
    ctx->pc = 0x28a9c0u;
    // NOP
    // 0x28a9c4: 0x46151836  c.le.s      $f3, $f21
    ctx->pc = 0x28a9c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a9c8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x28A9C8u;
    {
        const bool branch_taken_0x28a9c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a9c8) {
            ctx->pc = 0x28A9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A9C8u;
            // 0x28a9cc: 0xc7808180  lwc1        $f0, -0x7E80($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9D0u;
    // 0x28a9d0: 0xc7808180  lwc1        $f0, -0x7E80($gp)
    ctx->pc = 0x28a9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a9d4: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x28a9d4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
    // 0x28a9d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28A9D8u;
    {
        const bool branch_taken_0x28a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9D8u;
        // 0x28a9dc: 0x4600adc6  mov.s       $f23, $f21 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9d8) {
            ctx->pc = 0x28A9F0u;
            goto label_28a9f0;
        }
    }
    ctx->pc = 0x28A9E0u;
label_28a9e0:
    // 0x28a9e0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28a9e4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28a9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a9e8: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x28a9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x28a9ec: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x28a9ecu;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_28a9f0:
    // 0x28a9f0: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x28a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x28a9f4: 0x3c130039  lui         $s3, 0x39
    ctx->pc = 0x28a9f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)57 << 16));
    // 0x28a9f8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x28a9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x28a9fc: 0x3c120058  lui         $s2, 0x58
    ctx->pc = 0x28a9fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
    // 0x28aa00: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x28aa00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28aa04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28aa04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aa08: 0x46002847  neg.s       $f1, $f5
    ctx->pc = 0x28aa08u;
    ctx->f[1] = FPU_NEG_S(ctx->f[5]);
    // 0x28aa0c: 0x2673e2a0  addiu       $s3, $s3, -0x1D60
    ctx->pc = 0x28aa0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959776));
    // 0x28aa10: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x28aa10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x28aa14: 0x26521ec0  addiu       $s2, $s2, 0x1EC0
    ctx->pc = 0x28aa14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 7872));
    // 0x28aa18: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x28aa18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28aa1c: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x28aa1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x28aa20: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x28aa20u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x28aa24: 0x46002502  mul.s       $f20, $f4, $f0
    ctx->pc = 0x28aa24u;
    ctx->f[20] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x28aa28: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x28aa28u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x28aa2c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x28aa2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x28aa30: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x28aa30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x28aa34: 0xc6c30000  lwc1        $f3, 0x0($s6)
    ctx->pc = 0x28aa34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28aa38: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x28aa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28aa3c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x28aa3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28aa40: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x28aa40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28aa44: 0x4604ad42  mul.s       $f21, $f21, $f4
    ctx->pc = 0x28aa44u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[4]);
    // 0x28aa48: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x28aa48u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x28aa4c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x28aa4cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x28aa50: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x28aa50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x28aa54: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x28aa54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x28aa58: 0x4604b582  mul.s       $f22, $f22, $f4
    ctx->pc = 0x28aa58u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[4]);
    // 0x28aa5c: 0xe6c30000  swc1        $f3, 0x0($s6)
    ctx->pc = 0x28aa5cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x28aa60: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x28aa60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x28aa64: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x28aa64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28aa68: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x28aa68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_28aa6c:
    // 0x28aa6c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x28AA6Cu;
    SET_GPR_U32(ctx, 31, 0x28AA74u);
    ctx->pc = 0x28AA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AA6Cu;
    // 0x28aa70: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x28AA6Cu, 0x28AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AA74u;
label_28aa74:
    // 0x28aa74: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x28aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x28aa78: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x28aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x28aa7c: 0x945000a0  lhu         $s0, 0xA0($v0)
    ctx->pc = 0x28aa7cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x28aa80: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x28AA80u;
    SET_GPR_U32(ctx, 31, 0x28AA88u);
    ctx->pc = 0x28AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AA80u;
    // 0x28aa84: 0x24040bb8  addiu       $a0, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x28AA80u, 0x28AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AA88u;
label_28aa88:
    // 0x28aa88: 0x244503e8  addiu       $a1, $v0, 0x3E8
    ctx->pc = 0x28aa88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1000));
    // 0x28aa8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28aa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aa90: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28aa94: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x28aa94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28aa98: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x28AA98u;
    SET_GPR_U32(ctx, 31, 0x28AAA0u);
    ctx->pc = 0x28AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AA98u;
    // 0x28aa9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x28AA98u, 0x28AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AAA0u;
label_28aaa0:
    // 0x28aaa0: 0xc6670000  lwc1        $f7, 0x0($s3)
    ctx->pc = 0x28aaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x28aaa4: 0x8e4605a0  lw          $a2, 0x5A0($s2)
    ctx->pc = 0x28aaa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28aaa8: 0xc7a300b0  lwc1        $f3, 0xB0($sp)
    ctx->pc = 0x28aaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28aaac: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x28aaacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x28aab0: 0xc6660004  lwc1        $f6, 0x4($s3)
    ctx->pc = 0x28aab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x28aab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28aab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28aab8: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x28aab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28aabc: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x28aabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28aac0: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x28aac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28aac4: 0x4607a01a  mula.s      $f20, $f7
    ctx->pc = 0x28aac4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[20], ctx->f[7]));
    // 0x28aac8: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x28aac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28aacc: 0x460618dc  madd.s      $f3, $f3, $f6
    ctx->pc = 0x28aaccu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6]));
    // 0x28aad0: 0x4607a81a  mula.s      $f21, $f7
    ctx->pc = 0x28aad0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[7]));
    // 0x28aad4: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x28aad4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x28aad8: 0x4607b1c2  mul.s       $f7, $f22, $f7
    ctx->pc = 0x28aad8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[22], ctx->f[7]);
    // 0x28aadc: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x28aadcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x28aae0: 0x0  nop
    ctx->pc = 0x28aae0u;
    // NOP
    // 0x28aae4: 0x4606205c  madd.s      $f1, $f4, $f6
    ctx->pc = 0x28aae4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[6]));
    // 0x28aae8: 0x46072818  adda.s      $f5, $f7
    ctx->pc = 0x28aae8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[7]));
    // 0x28aaec: 0x4606111c  madd.s      $f4, $f2, $f6
    ctx->pc = 0x28aaecu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[6]));
    // 0x28aaf0: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x28aaf0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x28aaf4: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x28aaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28aaf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28aaf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28aafc: 0x0  nop
    ctx->pc = 0x28aafcu;
    // NOP
    // 0x28ab00: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x28ab00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x28ab04: 0xe4c300d0  swc1        $f3, 0xD0($a2)
    ctx->pc = 0x28ab04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 208), bits); }
    // 0x28ab08: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab0c: 0x46012000  add.s       $f0, $f4, $f1
    ctx->pc = 0x28ab0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x28ab10: 0xe44200d4  swc1        $f2, 0xD4($v0)
    ctx->pc = 0x28ab10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 212), bits); }
    // 0x28ab14: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab18: 0xe44000d8  swc1        $f0, 0xD8($v0)
    ctx->pc = 0x28ab18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 216), bits); }
    // 0x28ab1c: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab20: 0xac4400dc  sw          $a0, 0xDC($v0)
    ctx->pc = 0x28ab20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 4));
    // 0x28ab24: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab28: 0xac4000e0  sw          $zero, 0xE0($v0)
    ctx->pc = 0x28ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 0));
    // 0x28ab2c: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab30: 0xe45700e4  swc1        $f23, 0xE4($v0)
    ctx->pc = 0x28ab30u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 228), bits); }
    // 0x28ab34: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab38: 0xac4000e8  sw          $zero, 0xE8($v0)
    ctx->pc = 0x28ab38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 0));
    // 0x28ab3c: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab40: 0xac4400ec  sw          $a0, 0xEC($v0)
    ctx->pc = 0x28ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 4));
    // 0x28ab44: 0x8e4205a0  lw          $v0, 0x5A0($s2)
    ctx->pc = 0x28ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab48: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x28ab48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28ab4c: 0x8e4405a0  lw          $a0, 0x5A0($s2)
    ctx->pc = 0x28ab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    // 0x28ab50: 0xc09c1a8  jal         func_2706A0
    ctx->pc = 0x28AB50u;
    SET_GPR_U32(ctx, 31, 0x28AB58u);
    ctx->pc = 0x28AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AB50u;
    // 0x28ab54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2706A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2706A0u, 0x28AB50u, 0x28AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AB58u;
label_28ab58:
    // 0x28ab58: 0xa65005a6  sh          $s0, 0x5A6($s2)
    ctx->pc = 0x28ab58u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1446), (uint16_t)GPR_U32(ctx, 16));
    // 0x28ab5c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x28ab5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x28ab60: 0xae4005a8  sw          $zero, 0x5A8($s2)
    ctx->pc = 0x28ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1448), GPR_U32(ctx, 0));
    // 0x28ab64: 0x2a830005  slti        $v1, $s4, 0x5
    ctx->pc = 0x28ab64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x28ab68: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x28ab68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x28ab6c: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x28AB6Cu;
    {
        const bool branch_taken_0x28ab6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AB6Cu;
        // 0x28ab70: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ab6c) {
            ctx->pc = 0x28AA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28aa6c;
        }
    }
    ctx->pc = 0x28AB74u;
label_28ab74:
    // 0x28ab74: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x28ab74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28ab78: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x28ab78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x28ab7c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x28ab7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28ab80: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x28ab80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x28ab84: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x28ab84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28ab88: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x28ab88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28ab8c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x28ab8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28ab90: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28ab90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28ab94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x28ab94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28ab98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x28ab98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28ab9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28ab9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28aba0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28aba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28aba4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28aba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28aba8: 0x3e00008  jr          $ra
    ctx->pc = 0x28ABA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ABA8u;
        // 0x28abac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ABA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ABB0u;
}
