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

// Function: sub_0026C1A0
// Address: 0x26c1a0 - 0x26c2f0
void sub_0026C1A0_0x26c1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C1A0_0x26c1a0");
#endif

    switch (ctx->pc) {
        case 0x26c1b0u: goto label_26c1b0;
        case 0x26c1c4u: goto label_26c1c4;
        case 0x26c1f4u: goto label_26c1f4;
        case 0x26c260u: goto label_26c260;
        case 0x26c2b0u: goto label_26c2b0;
        default: break;
    }

    ctx->pc = 0x26c1a0u;

    // 0x26c1a0: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x26c1a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26c1a4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x26c1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x26c1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x26C1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1A8u;
        // 0x26c1ac: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C1B0u;
label_26c1b0:
    // 0x26c1b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x26c1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x26c1b4: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x26c1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x26c1b8: 0x2508df90  addiu       $t0, $t0, -0x2070
    ctx->pc = 0x26c1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958992));
    // 0x26c1bc: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x26c1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26c1c0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x26c1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26c1c4:
    // 0x26c1c4: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x26c1c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26c1c8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26c1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x26c1cc: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x26c1ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x26c1d0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x26c1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26c1d4: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x26c1d4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26c1d8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26c1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26c1dc: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C1DCu;
    {
        const bool branch_taken_0x26c1dc = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x26C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1DCu;
        // 0x26c1e0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1dc) {
            ctx->pc = 0x26C1C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c1c4;
        }
    }
    ctx->pc = 0x26C1E4u;
    // 0x26c1e4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26c1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26c1e8: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x26c1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x26c1ec: 0x24e7dfe0  addiu       $a3, $a3, -0x2020
    ctx->pc = 0x26c1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959072));
    // 0x26c1f0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26c1f4:
    // 0x26c1f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x26c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26c1f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26c1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26c1fc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x26c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x26c200: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26c200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26c204: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26c204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26c208: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26C208u;
    {
        const bool branch_taken_0x26c208 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26c208) {
            ctx->pc = 0x26C1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c1f4;
        }
    }
    ctx->pc = 0x26C210u;
    // 0x26c210: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x26C210u;
    {
        const bool branch_taken_0x26c210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c210) {
            ctx->pc = 0x26C214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C210u;
            // 0x26c214: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C22Cu;
            goto label_26c22c;
        }
    }
    ctx->pc = 0x26C218u;
    // 0x26c218: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x26c218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26c21c: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x26c21cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x26c220: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x26c220u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26c224: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x26C224u;
    {
        const bool branch_taken_0x26c224 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c224) {
            ctx->pc = 0x26C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C224u;
            // 0x26c228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C22Cu;
            goto label_26c22c;
        }
    }
    ctx->pc = 0x26C22Cu;
label_26c22c:
    // 0x26c22c: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x26c22cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26c230: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26c230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26c234: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x26c234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26c238: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26c238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26c23c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26c23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c240: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26c240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26c244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c248: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x26c248u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x26c24c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C24Cu;
    {
        const bool branch_taken_0x26c24c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c24c) {
            ctx->pc = 0x26C250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C24Cu;
            // 0x26c250: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C260u;
            goto label_26c260;
        }
    }
    ctx->pc = 0x26C254u;
    // 0x26c254: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c258: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C258u;
    {
        const bool branch_taken_0x26c258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C258u;
        // 0x26c25c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c258) {
            ctx->pc = 0x26C278u;
            goto label_26c278;
        }
    }
    ctx->pc = 0x26C260u;
label_26c260:
    // 0x26c260: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26c260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26c264: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c268: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26c268u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c26c: 0x0  nop
    ctx->pc = 0x26c26cu;
    // NOP
    // 0x26c270: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26c270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26c274: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26c274u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26c278:
    // 0x26c278: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26c278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26c27c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26c280: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c284: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26c284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c288: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26c288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26c28c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x26c28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26c290: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26c290u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26c294: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26c294u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26c298: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26C298u;
    {
        const bool branch_taken_0x26c298 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26c298) {
            ctx->pc = 0x26C29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C298u;
            // 0x26c29c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C2B0u;
            goto label_26c2b0;
        }
    }
    ctx->pc = 0x26C2A0u;
    // 0x26c2a0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c2a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c2a4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c2a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c2a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C2A8u;
    {
        const bool branch_taken_0x26c2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2A8u;
        // 0x26c2ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c2a8) {
            ctx->pc = 0x26C2C8u;
            goto label_26c2c8;
        }
    }
    ctx->pc = 0x26C2B0u;
label_26c2b0:
    // 0x26c2b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26c2b4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c2b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c2b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c2b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c2bc: 0x0  nop
    ctx->pc = 0x26c2bcu;
    // NOP
    // 0x26c2c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c2c4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26c2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26c2c8:
    // 0x26c2c8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26c2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26c2cc: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26C2CCu;
    {
        const bool branch_taken_0x26c2cc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26c2cc) {
            ctx->pc = 0x26C2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C2CCu;
            // 0x26c2d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C2E4u;
            goto label_26c2e4;
        }
    }
    ctx->pc = 0x26C2D4u;
    // 0x26c2d4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26c2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26c2d8: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26C2D8u;
    {
        const bool branch_taken_0x26c2d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c2d8) {
            ctx->pc = 0x26C2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C2D8u;
            // 0x26c2dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C2E4u;
            goto label_26c2e4;
        }
    }
    ctx->pc = 0x26C2E0u;
    // 0x26c2e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c2e4:
    // 0x26c2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x26C2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2E4u;
        // 0x26c2e8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C2ECu;
    // 0x26c2ec: 0x0  nop
    ctx->pc = 0x26c2ecu;
    // NOP
    ctx->pc = 0x26c2f0u;
}
