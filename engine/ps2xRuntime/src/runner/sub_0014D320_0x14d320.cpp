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

// Function: sub_0014D320
// Address: 0x14d320 - 0x14d470
void sub_0014D320_0x14d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D320_0x14d320");
#endif

    switch (ctx->pc) {
        case 0x14d35cu: goto label_14d35c;
        case 0x14d39cu: goto label_14d39c;
        case 0x14d3e4u: goto label_14d3e4;
        case 0x14d420u: goto label_14d420;
        default: break;
    }

    ctx->pc = 0x14d320u;

    // 0x14d320: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x14d320u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x14d324: 0x50c0003c  beql        $a2, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x14D324u;
    {
        const bool branch_taken_0x14d324 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d324) {
            ctx->pc = 0x14D328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D324u;
            // 0x14d328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D418u;
            goto label_14d418;
        }
    }
    ctx->pc = 0x14D32Cu;
    // 0x14d32c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d330: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d334: 0x8c6591d8  lw          $a1, -0x6E28($v1)
    ctx->pc = 0x14d334u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3591D8u));
    // 0x14d338: 0x51c40  sll         $v1, $a1, 17
    ctx->pc = 0x14d338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x14d33c: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x14d33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x14d340: 0x51bc2  srl         $v1, $a1, 15
    ctx->pc = 0x14d340u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 15));
    // 0x14d344: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x14d344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x14d348: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D348u;
    {
        const bool branch_taken_0x14d348 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x14D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D348u;
        // 0x14d34c: 0xac4391d8  sw          $v1, -0x6E28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294939096), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d348) {
            ctx->pc = 0x14D35Cu;
            goto label_14d35c;
        }
    }
    ctx->pc = 0x14D350u;
    // 0x14d350: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14d350u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d354: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D354u;
    {
        const bool branch_taken_0x14d354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D354u;
        // 0x14d358: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d354) {
            ctx->pc = 0x14D378u;
            goto label_14d378;
        }
    }
    ctx->pc = 0x14D35Cu;
label_14d35c:
    // 0x14d35c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x14d35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x14d360: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x14d360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x14d364: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d368: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d368u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d36c: 0x0  nop
    ctx->pc = 0x14d36cu;
    // NOP
    // 0x14d370: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14d370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14d374: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x14d374u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_14d378:
    // 0x14d378: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d37c: 0x3c032f80  lui         $v1, 0x2F80
    ctx->pc = 0x14d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12160 << 16));
    // 0x14d380: 0x8c4291d8  lw          $v0, -0x6E28($v0)
    ctx->pc = 0x14d380u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3591D8u));
    // 0x14d384: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14d384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d388: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D388u;
    {
        const bool branch_taken_0x14d388 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14d388) {
            ctx->pc = 0x14D38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D388u;
            // 0x14d38c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D39Cu;
            goto label_14d39c;
        }
    }
    ctx->pc = 0x14D390u;
    // 0x14d390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14d390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d394: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D394u;
    {
        const bool branch_taken_0x14d394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D394u;
        // 0x14d398: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d394) {
            ctx->pc = 0x14D3B4u;
            goto label_14d3b4;
        }
    }
    ctx->pc = 0x14D39Cu;
label_14d39c:
    // 0x14d39c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14d39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14d3a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d3a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d3a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d3a8: 0x0  nop
    ctx->pc = 0x14d3a8u;
    // NOP
    // 0x14d3ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14d3acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14d3b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14d3b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14d3b4:
    // 0x14d3b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14d3b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14d3b8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x14d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x14d3bc: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x14d3bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x14d3c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14d3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d3c4: 0x0  nop
    ctx->pc = 0x14d3c4u;
    // NOP
    // 0x14d3c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14d3c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14d3cc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x14D3CCu;
    {
        const bool branch_taken_0x14d3cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14d3cc) {
            ctx->pc = 0x14D3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D3CCu;
            // 0x14d3d0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D3E4u;
            goto label_14d3e4;
        }
    }
    ctx->pc = 0x14D3D4u;
    // 0x14d3d4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14d3d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14d3d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14d3d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14d3dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D3DCu;
    {
        const bool branch_taken_0x14d3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3DCu;
        // 0x14d3e0: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3dc) {
            ctx->pc = 0x14D3FCu;
            goto label_14d3fc;
        }
    }
    ctx->pc = 0x14D3E4u;
label_14d3e4:
    // 0x14d3e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14d3e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14d3e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14d3ec: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14d3ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14d3f0: 0x0  nop
    ctx->pc = 0x14d3f0u;
    // NOP
    // 0x14d3f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d3f8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14d3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_14d3fc:
    // 0x14d3fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14d3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14d400: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x14d400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14d404: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D404u;
    {
        const bool branch_taken_0x14d404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d404) {
            ctx->pc = 0x14D414u;
            goto label_14d414;
        }
    }
    ctx->pc = 0x14D40Cu;
    // 0x14d40c: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x14d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x14d410: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14d410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_14d414:
    // 0x14d414: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x14d414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_14d418:
    // 0x14d418: 0x3e00008  jr          $ra
    ctx->pc = 0x14D418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D420u;
label_14d420:
    // 0x14d420: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d424: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14d424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14d428: 0x244291d8  addiu       $v0, $v0, -0x6E28
    ctx->pc = 0x14d428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939096));
    // 0x14d42c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d430: 0x3e00008  jr          $ra
    ctx->pc = 0x14D430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D430u;
        // 0x14d434: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D438u;
    // 0x14d438: 0x0  nop
    ctx->pc = 0x14d438u;
    // NOP
    // 0x14d43c: 0x0  nop
    ctx->pc = 0x14d43cu;
    // NOP
    // 0x14d440: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14D440u;
    {
        const bool branch_taken_0x14d440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d440) {
            ctx->pc = 0x14D44Cu;
            goto label_14d44c;
        }
    }
    ctx->pc = 0x14D448u;
    // 0x14d448: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14d448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14d44c:
    // 0x14d44c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d450: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14d450u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14d454: 0x246391d8  addiu       $v1, $v1, -0x6E28
    ctx->pc = 0x14d454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939096));
    // 0x14d458: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14d458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14d45c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D45Cu;
        // 0x14d460: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D464u;
    // 0x14d464: 0x0  nop
    ctx->pc = 0x14d464u;
    // NOP
    // 0x14d468: 0x0  nop
    ctx->pc = 0x14d468u;
    // NOP
    // 0x14d46c: 0x0  nop
    ctx->pc = 0x14d46cu;
    // NOP
    ctx->pc = 0x14d470u;
}
