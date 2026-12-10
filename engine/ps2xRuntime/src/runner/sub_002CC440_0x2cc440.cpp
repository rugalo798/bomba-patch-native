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

// Function: sub_002CC440
// Address: 0x2cc440 - 0x2cc610
void sub_002CC440_0x2cc440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC440_0x2cc440");
#endif

    switch (ctx->pc) {
        case 0x2cc470u: goto label_2cc470;
        case 0x2cc474u: goto label_2cc474;
        case 0x2cc4c8u: goto label_2cc4c8;
        case 0x2cc528u: goto label_2cc528;
        case 0x2cc550u: goto label_2cc550;
        case 0x2cc558u: goto label_2cc558;
        case 0x2cc564u: goto label_2cc564;
        case 0x2cc588u: goto label_2cc588;
        case 0x2cc590u: goto label_2cc590;
        case 0x2cc5b8u: goto label_2cc5b8;
        case 0x2cc5c0u: goto label_2cc5c0;
        case 0x2cc5ccu: goto label_2cc5cc;
        case 0x2cc5e0u: goto label_2cc5e0;
        case 0x2cc5e8u: goto label_2cc5e8;
        default: break;
    }

    ctx->pc = 0x2cc440u;

    // 0x2cc440: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cc440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cc444: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cc444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cc448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cc448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cc44c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cc44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cc450: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cc450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc454: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2cc454u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2cc458: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc458u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cc45c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2cc45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc460: 0xc4b50004  lwc1        $f21, 0x4($a1)
    ctx->pc = 0x2cc460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cc464: 0xc4b40000  lwc1        $f20, 0x0($a1)
    ctx->pc = 0x2cc464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc468: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2CC468u;
    {
        const bool branch_taken_0x2cc468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC468u;
        // 0x2cc46c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc468) {
            ctx->pc = 0x2CC590u;
            goto label_2cc590;
        }
    }
    ctx->pc = 0x2CC470u;
label_2cc470:
    // 0x2cc470: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2cc470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2cc474:
    // 0x2cc474: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc478: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc47c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc47cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc480: 0x0  nop
    ctx->pc = 0x2cc480u;
    // NOP
    // 0x2cc484: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc484u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc488: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC488u;
    {
        const bool branch_taken_0x2cc488 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc488) {
            ctx->pc = 0x2CC4CCu;
            goto label_2cc4cc;
        }
    }
    ctx->pc = 0x2CC490u;
    // 0x2cc490: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2cc490u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc494: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc498: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc49c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc4a0: 0x24635380  addiu       $v1, $v1, 0x5380
    ctx->pc = 0x2cc4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x2cc4a4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc4a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc4ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc4b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc4b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc4b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc4b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc4b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC4B8u;
    {
        const bool branch_taken_0x2cc4b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc4b8) {
            ctx->pc = 0x2CC4C8u;
            goto label_2cc4c8;
        }
    }
    ctx->pc = 0x2CC4C0u;
    // 0x2cc4c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC4C0u;
    {
        const bool branch_taken_0x2cc4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc4c0) {
            ctx->pc = 0x2CC4CCu;
            goto label_2cc4cc;
        }
    }
    ctx->pc = 0x2CC4C8u;
label_2cc4c8:
    // 0x2cc4c8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc4c8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc4cc:
    // 0x2cc4cc: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2cc4d0: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc4d4: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x2cc4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cc4d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc4dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc4e0: 0x0  nop
    ctx->pc = 0x2cc4e0u;
    // NOP
    // 0x2cc4e4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc4e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc4e8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC4E8u;
    {
        const bool branch_taken_0x2cc4e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc4e8) {
            ctx->pc = 0x2CC52Cu;
            goto label_2cc52c;
        }
    }
    ctx->pc = 0x2CC4F0u;
    // 0x2cc4f0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2cc4f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc4f4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc4f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc4f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc4fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc500: 0x24635384  addiu       $v1, $v1, 0x5384
    ctx->pc = 0x2cc500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21380));
    // 0x2cc504: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc508: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc50c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc510: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc510u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc514: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc518: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC518u;
    {
        const bool branch_taken_0x2cc518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc518) {
            ctx->pc = 0x2CC528u;
            goto label_2cc528;
        }
    }
    ctx->pc = 0x2CC520u;
    // 0x2cc520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC520u;
    {
        const bool branch_taken_0x2cc520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc520) {
            ctx->pc = 0x2CC52Cu;
            goto label_2cc52c;
        }
    }
    ctx->pc = 0x2CC528u;
label_2cc528:
    // 0x2cc528: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc528u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc52c:
    // 0x2cc52c: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x2cc52cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x2cc530: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc534: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc538: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC538u;
    {
        const bool branch_taken_0x2cc538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc538) {
            ctx->pc = 0x2CC558u;
            goto label_2cc558;
        }
    }
    ctx->pc = 0x2CC540u;
    // 0x2cc540: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc544: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cc544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cc548: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC548u;
    SET_GPR_U32(ctx, 31, 0x2CC550u);
    ctx->pc = 0x2CC54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC548u;
    // 0x2cc54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC548u, 0x2CC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC550u;
label_2cc550:
    // 0x2cc550: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC550u;
    {
        const bool branch_taken_0x2cc550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC550u;
        // 0x2cc554: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc550) {
            ctx->pc = 0x2CC568u;
            goto label_2cc568;
        }
    }
    ctx->pc = 0x2CC558u;
label_2cc558:
    // 0x2cc558: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc55c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CC55Cu;
    SET_GPR_U32(ctx, 31, 0x2CC564u);
    ctx->pc = 0x2CC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC55Cu;
    // 0x2cc560: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CC55Cu, 0x2CC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC564u;
label_2cc564:
    // 0x2cc564: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2cc564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_2cc568:
    // 0x2cc568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cc568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc56c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2cc56cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2cc570: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2cc570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cc574: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc578: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x2cc578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2cc57c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x2cc57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc580: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CC580u;
    SET_GPR_U32(ctx, 31, 0x2CC588u);
    ctx->pc = 0x2CC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC580u;
    // 0x2cc584: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CC580u, 0x2CC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC588u;
label_2cc588:
    // 0x2cc588: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2CC588u;
    {
        const bool branch_taken_0x2cc588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC588u;
        // 0x2cc58c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc588) {
            ctx->pc = 0x2CC5ECu;
            goto label_2cc5ec;
        }
    }
    ctx->pc = 0x2CC590u;
label_2cc590:
    // 0x2cc590: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x2cc590u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x2cc594: 0xe6350008  swc1        $f21, 0x8($s1)
    ctx->pc = 0x2cc594u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x2cc598: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc59c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cc59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cc5a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC5A0u;
    {
        const bool branch_taken_0x2cc5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc5a0) {
            ctx->pc = 0x2CC5C0u;
            goto label_2cc5c0;
        }
    }
    ctx->pc = 0x2CC5A8u;
    // 0x2cc5a8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc5ac: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x2cc5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cc5b0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CC5B0u;
    SET_GPR_U32(ctx, 31, 0x2CC5B8u);
    ctx->pc = 0x2CC5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5B0u;
    // 0x2cc5b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CC5B0u, 0x2CC5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5B8u;
label_2cc5b8:
    // 0x2cc5b8: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2CC5B8u;
    {
        const bool branch_taken_0x2cc5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC5B8u;
        // 0x2cc5bc: 0xc6020008  lwc1        $f2, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc5b8) {
            ctx->pc = 0x2CC474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc474;
        }
    }
    ctx->pc = 0x2CC5C0u;
label_2cc5c0:
    // 0x2cc5c0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc5c4: 0xc078fac  jal         func_1E3EB0
    ctx->pc = 0x2CC5C4u;
    SET_GPR_U32(ctx, 31, 0x2CC5CCu);
    ctx->pc = 0x2CC5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5C4u;
    // 0x2cc5c8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EB0u, 0x2CC5C4u, 0x2CC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5CCu;
label_2cc5cc:
    // 0x2cc5cc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2cc5ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2cc5d0: 0xe7b50044  swc1        $f21, 0x44($sp)
    ctx->pc = 0x2cc5d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2cc5d4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc5d8: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CC5D8u;
    SET_GPR_U32(ctx, 31, 0x2CC5E0u);
    ctx->pc = 0x2CC5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5D8u;
    // 0x2cc5dc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CC5D8u, 0x2CC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5E0u;
label_2cc5e0:
    // 0x2cc5e0: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2CC5E0u;
    {
        const bool branch_taken_0x2cc5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc5e0) {
            ctx->pc = 0x2CC470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc470;
        }
    }
    ctx->pc = 0x2CC5E8u;
label_2cc5e8:
    // 0x2cc5e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cc5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2cc5ec:
    // 0x2cc5ec: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2cc5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cc5f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cc5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc5f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc5f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cc5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC5FCu;
        // 0x2cc600: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC604u;
    // 0x2cc604: 0x0  nop
    ctx->pc = 0x2cc604u;
    // NOP
    // 0x2cc608: 0x0  nop
    ctx->pc = 0x2cc608u;
    // NOP
    // 0x2cc60c: 0x0  nop
    ctx->pc = 0x2cc60cu;
    // NOP
    ctx->pc = 0x2cc610u;
}
