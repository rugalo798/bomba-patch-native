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

// Function: sub_0032A8B0
// Address: 0x32a8b0 - 0x32ac40
void sub_0032A8B0_0x32a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A8B0_0x32a8b0");
#endif

    switch (ctx->pc) {
        case 0x32a8fcu: goto label_32a8fc;
        case 0x32a90cu: goto label_32a90c;
        case 0x32a924u: goto label_32a924;
        case 0x32a93cu: goto label_32a93c;
        case 0x32a948u: goto label_32a948;
        case 0x32a958u: goto label_32a958;
        case 0x32a9acu: goto label_32a9ac;
        case 0x32a9bcu: goto label_32a9bc;
        case 0x32a9e0u: goto label_32a9e0;
        case 0x32a9ecu: goto label_32a9ec;
        case 0x32aa34u: goto label_32aa34;
        case 0x32aa7cu: goto label_32aa7c;
        case 0x32aa90u: goto label_32aa90;
        case 0x32aaa4u: goto label_32aaa4;
        case 0x32ab14u: goto label_32ab14;
        case 0x32ab1cu: goto label_32ab1c;
        case 0x32ab34u: goto label_32ab34;
        case 0x32ab40u: goto label_32ab40;
        case 0x32ab60u: goto label_32ab60;
        case 0x32ab68u: goto label_32ab68;
        case 0x32ab80u: goto label_32ab80;
        case 0x32ab8cu: goto label_32ab8c;
        case 0x32ab98u: goto label_32ab98;
        case 0x32aba8u: goto label_32aba8;
        case 0x32abd8u: goto label_32abd8;
        case 0x32abe0u: goto label_32abe0;
        case 0x32ac08u: goto label_32ac08;
        default: break;
    }

    ctx->pc = 0x32a8b0u;

    // 0x32a8b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x32a8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x32a8b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x32a8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x32a8b8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x32a8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x32a8bc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x32a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x32a8c0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32a8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x32a8c4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x32a8c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a8c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32a8cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32a8d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32a8d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32a8d8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x32a8d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x32a8dc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x32a8dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x32a8e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x32a8e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x32a8e4: 0x8cb40040  lw          $s4, 0x40($a1)
    ctx->pc = 0x32a8e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x32a8e8: 0x8cb00044  lw          $s0, 0x44($a1)
    ctx->pc = 0x32a8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x32a8ec: 0x8cb3004c  lw          $s3, 0x4C($a1)
    ctx->pc = 0x32a8ecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x32a8f0: 0x8cb6003c  lw          $s6, 0x3C($a1)
    ctx->pc = 0x32a8f0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x32a8f4: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x32A8F4u;
    SET_GPR_U32(ctx, 31, 0x32A8FCu);
    ctx->pc = 0x32A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A8F4u;
    // 0x32a8f8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x32A8F4u, 0x32A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A8FCu;
label_32a8fc:
    // 0x32a8fc: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32a8fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32a900: 0xc7ac0090  lwc1        $f12, 0x90($sp)
    ctx->pc = 0x32a900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32a904: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32A904u;
    SET_GPR_U32(ctx, 31, 0x32A90Cu);
    ctx->pc = 0x32A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A904u;
    // 0x32a908: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32A904u, 0x32A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A90Cu;
label_32a90c:
    // 0x32a90c: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x32a90cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x32a910: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x32a910u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x32a914: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32a914u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32a918: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x32a918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32a91c: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32A91Cu;
    SET_GPR_U32(ctx, 31, 0x32A924u);
    ctx->pc = 0x32A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A91Cu;
    // 0x32a920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32A91Cu, 0x32A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A924u;
label_32a924:
    // 0x32a924: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x32a924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x32a928: 0x46000505  abs.s       $f20, $f0
    ctx->pc = 0x32a928u;
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    // 0x32a92c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x32a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x32a930: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x32a930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32a934: 0xc0c9160  jal         func_324580
    ctx->pc = 0x32A934u;
    SET_GPR_U32(ctx, 31, 0x32A93Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x32A934u, 0x32A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A93Cu;
label_32a93c:
    // 0x32a93c: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32a93cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32a940: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x32A940u;
    SET_GPR_U32(ctx, 31, 0x32A948u);
    ctx->pc = 0x32A944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A940u;
    // 0x32a944: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x32A940u, 0x32A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A948u;
label_32a948:
    // 0x32a948: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32a948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32a94c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x32a94cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x32a950: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32A950u;
    SET_GPR_U32(ctx, 31, 0x32A958u);
    ctx->pc = 0x32A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A950u;
    // 0x32a954: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32A950u, 0x32A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A958u;
label_32a958:
    // 0x32a958: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x32a958u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x32a95c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32a95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32a960: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x32a960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32a964: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32A964u;
    {
        const bool branch_taken_0x32a964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A964u;
        // 0x32a968: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a964) {
            ctx->pc = 0x32A9ACu;
            goto label_32a9ac;
        }
    }
    ctx->pc = 0x32A96Cu;
    // 0x32a96c: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x32a96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32a970: 0x3c02c614  lui         $v0, 0xC614
    ctx->pc = 0x32a970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50708 << 16));
    // 0x32a974: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32a974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x32a978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32a978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32a97c: 0x0  nop
    ctx->pc = 0x32a97cu;
    // NOP
    // 0x32a980: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32a980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32a984: 0x45010063  bc1t        . + 4 + (0x63 << 2)
    ctx->pc = 0x32A984u;
    {
        const bool branch_taken_0x32a984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32a984) {
            ctx->pc = 0x32AB14u;
            goto label_32ab14;
        }
    }
    ctx->pc = 0x32A98Cu;
    // 0x32a98c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x32a98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32a990: 0x3c024599  lui         $v0, 0x4599
    ctx->pc = 0x32a990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17817 << 16));
    // 0x32a994: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x32a994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32a998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32a998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32a99c: 0x0  nop
    ctx->pc = 0x32a99cu;
    // NOP
    // 0x32a9a0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x32a9a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32a9a4: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x32A9A4u;
    {
        const bool branch_taken_0x32a9a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32a9a4) {
            ctx->pc = 0x32AB14u;
            goto label_32ab14;
        }
    }
    ctx->pc = 0x32A9ACu;
label_32a9ac:
    // 0x32a9ac: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x32a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32a9b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32a9b4: 0x5062005f  beql        $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x32A9B4u;
    {
        const bool branch_taken_0x32a9b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32a9b4) {
            ctx->pc = 0x32A9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A9B4u;
            // 0x32a9b8: 0xc7a00090  lwc1        $f0, 0x90($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AB34u;
            goto label_32ab34;
        }
    }
    ctx->pc = 0x32A9BCu;
label_32a9bc:
    // 0x32a9bc: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x32a9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32a9c0: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x32a9c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x32a9c4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x32a9c4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x32a9c8: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x32a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x32a9cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32a9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32a9d0: 0x0  nop
    ctx->pc = 0x32a9d0u;
    // NOP
    // 0x32a9d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32a9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32a9d8: 0x45030061  bc1tl       . + 4 + (0x61 << 2)
    ctx->pc = 0x32A9D8u;
    {
        const bool branch_taken_0x32a9d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32a9d8) {
            ctx->pc = 0x32A9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A9D8u;
            // 0x32a9dc: 0x92640015  lbu         $a0, 0x15($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AB60u;
            goto label_32ab60;
        }
    }
    ctx->pc = 0x32A9E0u;
label_32a9e0:
    // 0x32a9e0: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x32a9e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32a9e4: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x32A9E4u;
    {
        const bool branch_taken_0x32a9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a9e4) {
            ctx->pc = 0x32A9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A9E4u;
            // 0x32a9e8: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AB80u;
            goto label_32ab80;
        }
    }
    ctx->pc = 0x32A9ECu;
label_32a9ec:
    // 0x32a9ec: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x32a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x32a9f0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x32a9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x32a9f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32a9f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32a9f8: 0x0  nop
    ctx->pc = 0x32a9f8u;
    // NOP
    // 0x32a9fc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x32a9fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32aa00: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x32AA00u;
    {
        const bool branch_taken_0x32aa00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32aa00) {
            ctx->pc = 0x32AA24u;
            goto label_32aa24;
        }
    }
    ctx->pc = 0x32AA08u;
    // 0x32aa08: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x32aa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32aa0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32aa10: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AA10u;
    {
        const bool branch_taken_0x32aa10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32aa10) {
            ctx->pc = 0x32AA24u;
            goto label_32aa24;
        }
    }
    ctx->pc = 0x32AA18u;
    // 0x32aa18: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32aa1c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x32aa1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x32aa20: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x32aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_32aa24:
    // 0x32aa24: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x32aa24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32aa28: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x32aa28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x32aa2c: 0x54600057  bnel        $v1, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x32AA2Cu;
    {
        const bool branch_taken_0x32aa2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa2c) {
            ctx->pc = 0x32AA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AA2Cu;
            // 0x32aa30: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AB8Cu;
            goto label_32ab8c;
        }
    }
    ctx->pc = 0x32AA34u;
label_32aa34:
    // 0x32aa34: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x32AA34u;
    {
        const bool branch_taken_0x32aa34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa34) {
            ctx->pc = 0x32AB0Cu;
            goto label_32ab0c;
        }
    }
    ctx->pc = 0x32AA3Cu;
    // 0x32aa3c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x32aa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x32aa40: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x32aa40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32aa44: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x32aa44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x32aa48: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x32AA48u;
    {
        const bool branch_taken_0x32aa48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aa48) {
            ctx->pc = 0x32AB98u;
            goto label_32ab98;
        }
    }
    ctx->pc = 0x32AA50u;
    // 0x32aa50: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x32aa50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32aa54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32aa58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x32aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32aa5c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x32aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x32aa60: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x32aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x32aa64: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x32AA64u;
    {
        const bool branch_taken_0x32aa64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32aa64) {
            ctx->pc = 0x32AB98u;
            goto label_32ab98;
        }
    }
    ctx->pc = 0x32AA6Cu;
    // 0x32aa6c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32aa70: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x32aa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x32aa74: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x32AA74u;
    {
        const bool branch_taken_0x32aa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA74u;
        // 0x32aa78: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa74) {
            ctx->pc = 0x32AB98u;
            goto label_32ab98;
        }
    }
    ctx->pc = 0x32AA7Cu;
label_32aa7c:
    // 0x32aa7c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AA7Cu;
    {
        const bool branch_taken_0x32aa7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa7c) {
            ctx->pc = 0x32AA90u;
            goto label_32aa90;
        }
    }
    ctx->pc = 0x32AA84u;
    // 0x32aa84: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32aa88: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x32aa88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x32aa8c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x32aa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_32aa90:
    // 0x32aa90: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x32aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32aa94: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x32aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x32aa98: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x32aa98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x32aa9c: 0x1420004e  bnez        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x32AA9Cu;
    {
        const bool branch_taken_0x32aa9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa9c) {
            ctx->pc = 0x32ABD8u;
            goto label_32abd8;
        }
    }
    ctx->pc = 0x32AAA4u;
label_32aaa4:
    // 0x32aaa4: 0x92640013  lbu         $a0, 0x13($s3)
    ctx->pc = 0x32aaa4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32aaa8: 0x3c02abab  lui         $v0, 0xABAB
    ctx->pc = 0x32aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43947 << 16));
    // 0x32aaac: 0x3442abab  ori         $v0, $v0, 0xABAB
    ctx->pc = 0x32aaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43947);
    // 0x32aab0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x32aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x32aab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x32aab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x32aab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32aabc: 0x762821  addu        $a1, $v1, $s6
    ctx->pc = 0x32aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x32aac0: 0x8ca402fc  lw          $a0, 0x2FC($a1)
    ctx->pc = 0x32aac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x32aac4: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x32AAC4u;
    {
        const bool branch_taken_0x32aac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32aac4) {
            ctx->pc = 0x32AB00u;
            goto label_32ab00;
        }
    }
    ctx->pc = 0x32AACCu;
    // 0x32aacc: 0x8ca302f8  lw          $v1, 0x2F8($a1)
    ctx->pc = 0x32aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x32aad0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x32aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32aad4: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x32aad4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x32aad8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x32AAD8u;
    {
        const bool branch_taken_0x32aad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aad8) {
            ctx->pc = 0x32AB00u;
            goto label_32ab00;
        }
    }
    ctx->pc = 0x32AAE0u;
    // 0x32aae0: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x32aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x32aae4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x32aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32aae8: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x32aae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x32aaec: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x32AAECu;
    {
        const bool branch_taken_0x32aaec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aaec) {
            ctx->pc = 0x32AB00u;
            goto label_32ab00;
        }
    }
    ctx->pc = 0x32AAF4u;
    // 0x32aaf4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32aaf8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x32aaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x32aafc: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x32aafcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_32ab00:
    // 0x32ab00: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32ab04: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x32ab04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x32ab08: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x32ab08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_32ab0c:
    // 0x32ab0c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x32AB0Cu;
    {
        const bool branch_taken_0x32ab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB0Cu;
        // 0x32ab10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab0c) {
            ctx->pc = 0x32AC08u;
            goto label_32ac08;
        }
    }
    ctx->pc = 0x32AB14u;
label_32ab14:
    // 0x32ab14: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x32AB14u;
    SET_GPR_U32(ctx, 31, 0x32AB1Cu);
    ctx->pc = 0x32AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB14u;
    // 0x32ab18: 0x92640015  lbu         $a0, 0x15($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x32AB14u, 0x32AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB1Cu;
label_32ab1c:
    // 0x32ab1c: 0x1040ffa3  beqz        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x32AB1Cu;
    {
        const bool branch_taken_0x32ab1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ab1c) {
            ctx->pc = 0x32A9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9ac;
        }
    }
    ctx->pc = 0x32AB24u;
    // 0x32ab24: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32ab28: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x32ab28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x32ab2c: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x32AB2Cu;
    {
        const bool branch_taken_0x32ab2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB2Cu;
        // 0x32ab30: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab2c) {
            ctx->pc = 0x32A9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9ac;
        }
    }
    ctx->pc = 0x32AB34u;
label_32ab34:
    // 0x32ab34: 0x46000545  abs.s       $f21, $f0
    ctx->pc = 0x32ab34u;
    ctx->f[21] = FPU_ABS_S(ctx->f[0]);
    // 0x32ab38: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x32AB38u;
    SET_GPR_U32(ctx, 31, 0x32AB40u);
    ctx->pc = 0x32AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB38u;
    // 0x32ab3c: 0x92640015  lbu         $a0, 0x15($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x32AB38u, 0x32AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB40u;
label_32ab40:
    // 0x32ab40: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x32ab40u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x32ab44: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x32ab44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ab48: 0x4500ff9c  bc1f        . + 4 + (-0x64 << 2)
    ctx->pc = 0x32AB48u;
    {
        const bool branch_taken_0x32ab48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32ab48) {
            ctx->pc = 0x32A9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9bc;
        }
    }
    ctx->pc = 0x32AB50u;
    // 0x32ab50: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32ab54: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x32ab54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x32ab58: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x32AB58u;
    {
        const bool branch_taken_0x32ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB58u;
        // 0x32ab5c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab58) {
            ctx->pc = 0x32A9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9bc;
        }
    }
    ctx->pc = 0x32AB60u;
label_32ab60:
    // 0x32ab60: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x32AB60u;
    SET_GPR_U32(ctx, 31, 0x32AB68u);
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x32AB60u, 0x32AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB68u;
label_32ab68:
    // 0x32ab68: 0x1040ff9d  beqz        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x32AB68u;
    {
        const bool branch_taken_0x32ab68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ab68) {
            ctx->pc = 0x32A9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9e0;
        }
    }
    ctx->pc = 0x32AB70u;
    // 0x32ab70: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32ab74: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x32ab74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x32ab78: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x32AB78u;
    {
        const bool branch_taken_0x32ab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB78u;
        // 0x32ab7c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab78) {
            ctx->pc = 0x32A9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9e0;
        }
    }
    ctx->pc = 0x32AB80u;
label_32ab80:
    // 0x32ab80: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x32ab80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x32ab84: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x32AB84u;
    {
        const bool branch_taken_0x32ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB84u;
        // 0x32ab88: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab84) {
            ctx->pc = 0x32A9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a9ec;
        }
    }
    ctx->pc = 0x32AB8Cu;
label_32ab8c:
    // 0x32ab8c: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x32ab8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x32ab90: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x32AB90u;
    {
        const bool branch_taken_0x32ab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB90u;
        // 0x32ab94: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab90) {
            ctx->pc = 0x32AA34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aa34;
        }
    }
    ctx->pc = 0x32AB98u;
label_32ab98:
    // 0x32ab98: 0x92710013  lbu         $s1, 0x13($s3)
    ctx->pc = 0x32ab98u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32ab9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32ab9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aba0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x32ABA0u;
    SET_GPR_U32(ctx, 31, 0x32ABA8u);
    ctx->pc = 0x32ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABA0u;
    // 0x32aba4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x32ABA0u, 0x32ABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABA8u;
label_32aba8:
    // 0x32aba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32aba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32abac: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x32abacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x32abb0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x32abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x32abb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x32abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32abb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32abbc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x32abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x32abc0: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x32abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x32abc4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x32abc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32abc8: 0x1420ffb1  bnez        $at, . + 4 + (-0x4F << 2)
    ctx->pc = 0x32ABC8u;
    {
        const bool branch_taken_0x32abc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32abc8) {
            ctx->pc = 0x32AA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aa90;
        }
    }
    ctx->pc = 0x32ABD0u;
    // 0x32abd0: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x32ABD0u;
    {
        const bool branch_taken_0x32abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABD0u;
        // 0x32abd4: 0x2a01000e  slti        $at, $s0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32abd0) {
            ctx->pc = 0x32AA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aa7c;
        }
    }
    ctx->pc = 0x32ABD8u;
label_32abd8:
    // 0x32abd8: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32ABD8u;
    SET_GPR_U32(ctx, 31, 0x32ABE0u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32ABD8u, 0x32ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABE0u;
label_32abe0:
    // 0x32abe0: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x32abe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x32abe4: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x32ABE4u;
    {
        const bool branch_taken_0x32abe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32abe4) {
            ctx->pc = 0x32AAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aaa4;
        }
    }
    ctx->pc = 0x32ABECu;
    // 0x32abec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x32abecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32abf0: 0x1602ffac  bne         $s0, $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x32ABF0u;
    {
        const bool branch_taken_0x32abf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x32abf0) {
            ctx->pc = 0x32AAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aaa4;
        }
    }
    ctx->pc = 0x32ABF8u;
    // 0x32abf8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x32abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x32abfc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x32abfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x32ac00: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x32AC00u;
    {
        const bool branch_taken_0x32ac00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC00u;
        // 0x32ac04: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ac00) {
            ctx->pc = 0x32AAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32aaa4;
        }
    }
    ctx->pc = 0x32AC08u;
label_32ac08:
    // 0x32ac08: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x32ac08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32ac0c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x32ac0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x32ac10: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x32ac10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32ac14: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x32ac14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32ac18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x32ac18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32ac1c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x32ac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32ac20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32ac20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32ac24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32ac24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32ac28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32ac28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32ac2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32ac2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ac30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32ac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ac34: 0x3e00008  jr          $ra
    ctx->pc = 0x32AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC34u;
        // 0x32ac38: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AC3Cu;
    // 0x32ac3c: 0x0  nop
    ctx->pc = 0x32ac3cu;
    // NOP
    ctx->pc = 0x32ac40u;
}
