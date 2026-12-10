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

// Function: sub_002DAD90
// Address: 0x2dad90 - 0x2db490
void sub_002DAD90_0x2dad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DAD90_0x2dad90");
#endif

    switch (ctx->pc) {
        case 0x2dadf0u: goto label_2dadf0;
        case 0x2dae20u: goto label_2dae20;
        case 0x2dae5cu: goto label_2dae5c;
        case 0x2dae64u: goto label_2dae64;
        case 0x2dafecu: goto label_2dafec;
        case 0x2db030u: goto label_2db030;
        case 0x2db050u: goto label_2db050;
        case 0x2db058u: goto label_2db058;
        case 0x2db060u: goto label_2db060;
        case 0x2db070u: goto label_2db070;
        case 0x2db078u: goto label_2db078;
        case 0x2db080u: goto label_2db080;
        case 0x2db0a4u: goto label_2db0a4;
        case 0x2db0f4u: goto label_2db0f4;
        case 0x2db120u: goto label_2db120;
        case 0x2db128u: goto label_2db128;
        case 0x2db12cu: goto label_2db12c;
        case 0x2db180u: goto label_2db180;
        case 0x2db188u: goto label_2db188;
        case 0x2db1dcu: goto label_2db1dc;
        case 0x2db1f8u: goto label_2db1f8;
        case 0x2db1fcu: goto label_2db1fc;
        case 0x2db250u: goto label_2db250;
        case 0x2db258u: goto label_2db258;
        case 0x2db2a0u: goto label_2db2a0;
        case 0x2db2acu: goto label_2db2ac;
        case 0x2db2c0u: goto label_2db2c0;
        case 0x2db2d0u: goto label_2db2d0;
        case 0x2db2d8u: goto label_2db2d8;
        case 0x2db2e4u: goto label_2db2e4;
        case 0x2db330u: goto label_2db330;
        case 0x2db338u: goto label_2db338;
        case 0x2db35cu: goto label_2db35c;
        case 0x2db3acu: goto label_2db3ac;
        case 0x2db3d0u: goto label_2db3d0;
        case 0x2db3f0u: goto label_2db3f0;
        case 0x2db3f8u: goto label_2db3f8;
        case 0x2db444u: goto label_2db444;
        case 0x2db450u: goto label_2db450;
        default: break;
    }

    ctx->pc = 0x2dad90u;

    // 0x2dad90: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x2dad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x2dad94: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2dad94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2dad98: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2dad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2dad9c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2dad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2dada0: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2dada0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dada4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2dada4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2dada8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2dada8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dadacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2dadb0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2dadb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2dadb4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x2dadb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2dadb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2dadbc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2dadbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dadc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2dadc4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2dadc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2dadc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2dadcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2dadccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dadd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dadd4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2dadd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2dadd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dadd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2daddc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2daddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dade0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dade0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dade4: 0x24c66010  addiu       $a2, $a2, 0x6010
    ctx->pc = 0x2dade4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24592));
    // 0x2dade8: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x2dade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2dadec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2dadecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2dadf0:
    // 0x2dadf0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2dadf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2dadf4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2dadf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2dadf8: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2dadf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2dadfc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2dadfcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dae00: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2dae00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dae04: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2dae04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2dae08: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DAE08u;
    {
        const bool branch_taken_0x2dae08 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE08u;
        // 0x2dae0c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae08) {
            ctx->pc = 0x2DADF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dadf0;
        }
    }
    ctx->pc = 0x2DAE10u;
    // 0x2dae10: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2dae10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2dae14: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2dae14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2dae18: 0x24c66050  addiu       $a2, $a2, 0x6050
    ctx->pc = 0x2dae18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24656));
    // 0x2dae1c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2dae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2dae20:
    // 0x2dae20: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2dae20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2dae24: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2dae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2dae28: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2dae28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2dae2c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2dae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dae30: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2dae30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dae34: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2dae34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2dae38: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DAE38u;
    {
        const bool branch_taken_0x2dae38 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE38u;
        // 0x2dae3c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae38) {
            ctx->pc = 0x2DAE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dae20;
        }
    }
    ctx->pc = 0x2DAE40u;
    // 0x2dae40: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x2dae40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dae44: 0x14400124  bnez        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x2DAE44u;
    {
        const bool branch_taken_0x2dae44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE44u;
        // 0x2dae48: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae44) {
            ctx->pc = 0x2DB2D8u;
            goto label_2db2d8;
        }
    }
    ctx->pc = 0x2DAE4Cu;
    // 0x2dae4c: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x2dae4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2dae50: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x2DAE50u;
    {
        const bool branch_taken_0x2dae50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dae50) {
            ctx->pc = 0x2DB2E4u;
            goto label_2db2e4;
        }
    }
    ctx->pc = 0x2DAE58u;
    // 0x2dae58: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x2dae58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_2dae5c:
    // 0x2dae5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dae60: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2dae60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_2dae64:
    // 0x2dae64: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x2dae64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2dae68: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2dae68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2dae6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2dae6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dae70: 0x3c0f0039  lui         $t7, 0x39
    ctx->pc = 0x2dae70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)57 << 16));
    // 0x2dae74: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x2dae74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dae78: 0x3c0e0039  lui         $t6, 0x39
    ctx->pc = 0x2dae78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)57 << 16));
    // 0x2dae7c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2dae7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dae80: 0x3c0d0039  lui         $t5, 0x39
    ctx->pc = 0x2dae80u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)57 << 16));
    // 0x2dae84: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2dae84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2dae88: 0x3c0c0039  lui         $t4, 0x39
    ctx->pc = 0x2dae88u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)57 << 16));
    // 0x2dae8c: 0x3c0b0039  lui         $t3, 0x39
    ctx->pc = 0x2dae8cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)57 << 16));
    // 0x2dae90: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x2dae90u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x2dae94: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2dae94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2dae98: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2dae98u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2dae9c: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2dae9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2daea0: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2daea0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2daea4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2daea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2daea8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2daea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2daeac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2daeacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2daeb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2daeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2daeb4: 0x3c184160  lui         $t8, 0x4160
    ctx->pc = 0x2daeb4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16736 << 16));
    // 0x2daeb8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2daeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2daebc: 0x46012503  div.s       $f20, $f4, $f1
    ctx->pc = 0x2daebcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x2daec0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2daec0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2daec4: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x2daec4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x2daec8: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2daec8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2daecc: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x2daeccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x2daed0: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x2daed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2daed4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x2daed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daed8: 0x44980800  mtc1        $t8, $f1
    ctx->pc = 0x2daed8u;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2daedc: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x2daedcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x2daee0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2daee0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2daee4: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2daee4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2daee8: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x2daee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x2daeec: 0xc6420008  lwc1        $f2, 0x8($s2)
    ctx->pc = 0x2daeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2daef0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x2daef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daef4: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x2daef4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x2daef8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2daef8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2daefc: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2daefcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2daf00: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x2daf00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x2daf04: 0xc642000c  lwc1        $f2, 0xC($s2)
    ctx->pc = 0x2daf04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2daf08: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x2daf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf0c: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x2daf0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x2daf10: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2daf10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2daf14: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2daf14u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2daf18: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x2daf18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x2daf1c: 0xc5e65fe0  lwc1        $f6, 0x5FE0($t7)
    ctx->pc = 0x2daf1cu;
    { uint32_t bits = FAST_READ32(0x395FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2daf20: 0xc5c55fe4  lwc1        $f5, 0x5FE4($t6)
    ctx->pc = 0x2daf20u;
    { uint32_t bits = FAST_READ32(0x395FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2daf24: 0xc5a45fe8  lwc1        $f4, 0x5FE8($t5)
    ctx->pc = 0x2daf24u;
    { uint32_t bits = FAST_READ32(0x395FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2daf28: 0xc5835fec  lwc1        $f3, 0x5FEC($t4)
    ctx->pc = 0x2daf28u;
    { uint32_t bits = FAST_READ32(0x395FECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2daf2c: 0xc5625ff0  lwc1        $f2, 0x5FF0($t3)
    ctx->pc = 0x2daf2cu;
    { uint32_t bits = FAST_READ32(0x395FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2daf30: 0xc5405ff4  lwc1        $f0, 0x5FF4($t2)
    ctx->pc = 0x2daf30u;
    { uint32_t bits = FAST_READ32(0x395FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf34: 0xe7a600b0  swc1        $f6, 0xB0($sp)
    ctx->pc = 0x2daf34u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2daf38: 0xe7a500b4  swc1        $f5, 0xB4($sp)
    ctx->pc = 0x2daf38u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2daf3c: 0xe7a400b8  swc1        $f4, 0xB8($sp)
    ctx->pc = 0x2daf3cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2daf40: 0xe7a300bc  swc1        $f3, 0xBC($sp)
    ctx->pc = 0x2daf40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x2daf44: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x2daf44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2daf48: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x2daf48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x2daf4c: 0xc440600c  lwc1        $f0, 0x600C($v0)
    ctx->pc = 0x2daf4cu;
    { uint32_t bits = FAST_READ32(0x39600Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf50: 0xc5265ff8  lwc1        $f6, 0x5FF8($t1)
    ctx->pc = 0x2daf50u;
    { uint32_t bits = FAST_READ32(0x395FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2daf54: 0xc5055ffc  lwc1        $f5, 0x5FFC($t0)
    ctx->pc = 0x2daf54u;
    { uint32_t bits = FAST_READ32(0x395FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2daf58: 0xc4e46000  lwc1        $f4, 0x6000($a3)
    ctx->pc = 0x2daf58u;
    { uint32_t bits = FAST_READ32(0x396000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2daf5c: 0xc4836004  lwc1        $f3, 0x6004($a0)
    ctx->pc = 0x2daf5cu;
    { uint32_t bits = FAST_READ32(0x396004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2daf60: 0xc4626008  lwc1        $f2, 0x6008($v1)
    ctx->pc = 0x2daf60u;
    { uint32_t bits = FAST_READ32(0x396008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2daf64: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x2daf64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x2daf68: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x2daf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2daf6c: 0xe7a600c8  swc1        $f6, 0xC8($sp)
    ctx->pc = 0x2daf6cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2daf70: 0xe7a500cc  swc1        $f5, 0xCC($sp)
    ctx->pc = 0x2daf70u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x2daf74: 0xe7a400d0  swc1        $f4, 0xD0($sp)
    ctx->pc = 0x2daf74u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2daf78: 0xe7a300d4  swc1        $f3, 0xD4($sp)
    ctx->pc = 0x2daf78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x2daf7c: 0xe7a200d8  swc1        $f2, 0xD8($sp)
    ctx->pc = 0x2daf7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x2daf80: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2daf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf84: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x2daf84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2daf88: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2daf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf8c: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x2daf8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x2daf90: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2daf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daf94: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2daf94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2daf98: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x2daf98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2daf9c: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2daf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dafa0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dafa0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dafa4: 0xe7a000cc  swc1        $f0, 0xCC($sp)
    ctx->pc = 0x2dafa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x2dafa8: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2dafa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dafac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dafacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dafb0: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x2dafb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x2dafb4: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2dafb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dafb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dafb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dafbc: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x2dafbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x2dafc0: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x2dafc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dafc4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x2dafc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x2dafc8: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x2dafc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dafcc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2dafccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2dafd0: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x2dafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2dafd4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2dafd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2dafd8: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x2dafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2dafdc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2dafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2dafe0: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2dafe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2dafe4: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DAFE4u;
    SET_GPR_U32(ctx, 31, 0x2DAFECu);
    ctx->pc = 0x2DAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAFE4u;
    // 0x2dafe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DAFE4u, 0x2DAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAFECu;
label_2dafec:
    // 0x2dafec: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x2dafecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2daff0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2daff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2daff4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2daff4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2daff8: 0x246347e0  addiu       $v1, $v1, 0x47E0
    ctx->pc = 0x2daff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18400));
    // 0x2daffc: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x2daffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x2db000: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x2db000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2db004: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x2db004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db008: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2db008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2db00c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2db00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2db010: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x2db010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db014: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x2db014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2db018: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2db018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2db01c: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2db01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2db020: 0x90820048  lbu         $v0, 0x48($a0)
    ctx->pc = 0x2db020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2db024: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2db024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2db028: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DB028u;
    SET_GPR_U32(ctx, 31, 0x2DB030u);
    ctx->pc = 0x2DB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB028u;
    // 0x2db02c: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DB028u, 0x2DB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB030u;
label_2db030:
    // 0x2db030: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2db030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2db034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2db038: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DB038u;
    {
        const bool branch_taken_0x2db038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2db038) {
            ctx->pc = 0x2DB03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB038u;
            // 0x2db03c: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB060u;
            goto label_2db060;
        }
    }
    ctx->pc = 0x2DB040u;
    // 0x2db040: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DB040u;
    {
        const bool branch_taken_0x2db040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db040) {
            ctx->pc = 0x2DB044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB040u;
            // 0x2db044: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB050u;
            goto label_2db050;
        }
    }
    ctx->pc = 0x2DB048u;
    // 0x2db048: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2DB048u;
    {
        const bool branch_taken_0x2db048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB048u;
        // 0x2db04c: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db048) {
            ctx->pc = 0x2DB078u;
            goto label_2db078;
        }
    }
    ctx->pc = 0x2DB050u;
label_2db050:
    // 0x2db050: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DB050u;
    SET_GPR_U32(ctx, 31, 0x2DB058u);
    ctx->pc = 0x2DB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB050u;
    // 0x2db054: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DB050u, 0x2DB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB058u;
label_2db058:
    // 0x2db058: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2DB058u;
    {
        const bool branch_taken_0x2db058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB058u;
        // 0x2db05c: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db058) {
            ctx->pc = 0x2DB084u;
            goto label_2db084;
        }
    }
    ctx->pc = 0x2DB060u;
label_2db060:
    // 0x2db060: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2db060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2db064: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2db064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2db068: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DB068u;
    SET_GPR_U32(ctx, 31, 0x2DB070u);
    ctx->pc = 0x2DB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB068u;
    // 0x2db06c: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DB068u, 0x2DB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB070u;
label_2db070:
    // 0x2db070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DB070u;
    {
        const bool branch_taken_0x2db070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db070) {
            ctx->pc = 0x2DB080u;
            goto label_2db080;
        }
    }
    ctx->pc = 0x2DB078u;
label_2db078:
    // 0x2db078: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DB078u;
    SET_GPR_U32(ctx, 31, 0x2DB080u);
    ctx->pc = 0x2DB07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB078u;
    // 0x2db07c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DB078u, 0x2DB080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB080u;
label_2db080:
    // 0x2db080: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x2db080u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_2db084:
    // 0x2db084: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x2db084u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2db088: 0x2721023  subu        $v0, $s3, $s2
    ctx->pc = 0x2db088u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x2db08c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2db08cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db090: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB090u;
    {
        const bool branch_taken_0x2db090 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x2DB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB090u;
        // 0x2db094: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db090) {
            ctx->pc = 0x2DB0A4u;
            goto label_2db0a4;
        }
    }
    ctx->pc = 0x2DB098u;
    // 0x2db098: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x2db098u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db09c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB09Cu;
    {
        const bool branch_taken_0x2db09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB09Cu;
        // 0x2db0a0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db09c) {
            ctx->pc = 0x2DB0C0u;
            goto label_2db0c0;
        }
    }
    ctx->pc = 0x2DB0A4u;
label_2db0a4:
    // 0x2db0a4: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x2db0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x2db0a8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2db0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2db0ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2db0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2db0b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db0b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db0b4: 0x0  nop
    ctx->pc = 0x2db0b4u;
    // NOP
    // 0x2db0b8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2db0b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2db0bc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2db0bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2db0c0:
    // 0x2db0c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db0c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db0c4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2db0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2db0c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2db0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db0cc: 0x0  nop
    ctx->pc = 0x2db0ccu;
    // NOP
    // 0x2db0d0: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2db0d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2db0d4: 0x4603a05c  madd.s      $f1, $f20, $f3
    ctx->pc = 0x2db0d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[3]));
    // 0x2db0d8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2db0d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db0dc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DB0DCu;
    {
        const bool branch_taken_0x2db0dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db0dc) {
            ctx->pc = 0x2DB0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB0DCu;
            // 0x2db0e0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB0F4u;
            goto label_2db0f4;
        }
    }
    ctx->pc = 0x2DB0E4u;
    // 0x2db0e4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2db0e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2db0e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2db0e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2db0ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DB0ECu;
    {
        const bool branch_taken_0x2db0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0ECu;
        // 0x2db0f0: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0ec) {
            ctx->pc = 0x2DB10Cu;
            goto label_2db10c;
        }
    }
    ctx->pc = 0x2DB0F4u;
label_2db0f4:
    // 0x2db0f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2db0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2db0f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2db0f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2db0fc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2db0fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2db100: 0x0  nop
    ctx->pc = 0x2db100u;
    // NOP
    // 0x2db104: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2db104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2db108: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2db108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2db10c:
    // 0x2db10c: 0x1200008a  beqz        $s0, . + 4 + (0x8A << 2)
    ctx->pc = 0x2DB10Cu;
    {
        const bool branch_taken_0x2db10c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB10Cu;
        // 0x2db110: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db10c) {
            ctx->pc = 0x2DB338u;
            goto label_2db338;
        }
    }
    ctx->pc = 0x2DB114u;
    // 0x2db114: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2db114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2db118: 0xc079c3c  jal         func_1E70F0
    ctx->pc = 0x2DB118u;
    SET_GPR_U32(ctx, 31, 0x2DB120u);
    ctx->pc = 0x2DB11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB118u;
    // 0x2db11c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E70F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E70F0u, 0x2DB118u, 0x2DB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB120u;
label_2db120:
    // 0x2db120: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2DB120u;
    {
        const bool branch_taken_0x2db120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB120u;
        // 0x2db124: 0xa2110006  sb          $s1, 0x6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db120) {
            ctx->pc = 0x2DB338u;
            goto label_2db338;
        }
    }
    ctx->pc = 0x2DB128u;
label_2db128:
    // 0x2db128: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x2db128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_2db12c:
    // 0x2db12c: 0x272082a  slt         $at, $s3, $s2
    ctx->pc = 0x2db12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2db130: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2DB130u;
    {
        const bool branch_taken_0x2db130 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db130) {
            ctx->pc = 0x2DB188u;
            goto label_2db188;
        }
    }
    ctx->pc = 0x2DB138u;
    // 0x2db138: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x2db138u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2db13c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2db13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2db140: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2db140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2db144: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x2db144u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2db148: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2db148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2db14c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x2db14cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2db150: 0x0  nop
    ctx->pc = 0x2db150u;
    // NOP
    // 0x2db154: 0x1010  mfhi        $v0
    ctx->pc = 0x2db154u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2db158: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2db158u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2db15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db160: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2db160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2db164: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x2db164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2db168: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x2DB168u;
    {
        const bool branch_taken_0x2db168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db168) {
            ctx->pc = 0x2DB1E0u;
            goto label_2db1e0;
        }
    }
    ctx->pc = 0x2DB170u;
    // 0x2db170: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x2db170u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2db174: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2db174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2db178: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DB178u;
    SET_GPR_U32(ctx, 31, 0x2DB180u);
    ctx->pc = 0x2DB17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB178u;
    // 0x2db17c: 0x27a50130  addiu       $a1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DB178u, 0x2DB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB180u;
label_2db180:
    // 0x2db180: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2DB180u;
    {
        const bool branch_taken_0x2db180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db180) {
            ctx->pc = 0x2DB1E0u;
            goto label_2db1e0;
        }
    }
    ctx->pc = 0x2DB188u;
label_2db188:
    // 0x2db188: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x2db188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2db18c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2db18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2db190: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x2db190u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2db194: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2db194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2db198: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2db198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2db19c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x2db19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2db1a0: 0x0  nop
    ctx->pc = 0x2db1a0u;
    // NOP
    // 0x2db1a4: 0x1010  mfhi        $v0
    ctx->pc = 0x2db1a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2db1a8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2db1a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2db1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db1b0: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x2db1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2db1b4: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x2db1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2db1b8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DB1B8u;
    {
        const bool branch_taken_0x2db1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db1b8) {
            ctx->pc = 0x2DB1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB1B8u;
            // 0x2db1bc: 0xa2200003  sb          $zero, 0x3($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB1D0u;
            goto label_2db1d0;
        }
    }
    ctx->pc = 0x2DB1C0u;
    // 0x2db1c0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2db1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2db1c4: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x2db1c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2db1c8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2db1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2db1cc: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x2db1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_2db1d0:
    // 0x2db1d0: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2db1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2db1d4: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DB1D4u;
    SET_GPR_U32(ctx, 31, 0x2DB1DCu);
    ctx->pc = 0x2DB1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB1D4u;
    // 0x2db1d8: 0x27a50130  addiu       $a1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DB1D4u, 0x2DB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB1DCu;
label_2db1dc:
    // 0x2db1dc: 0x0  nop
    ctx->pc = 0x2db1dcu;
    // NOP
label_2db1e0:
    // 0x2db1e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2db1e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2db1e4: 0x2a820010  slti        $v0, $s4, 0x10
    ctx->pc = 0x2db1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2db1e8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2DB1E8u;
    {
        const bool branch_taken_0x2db1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1E8u;
        // 0x2db1ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1e8) {
            ctx->pc = 0x2DB12Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db12c;
        }
    }
    ctx->pc = 0x2DB1F0u;
    // 0x2db1f0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2DB1F0u;
    {
        const bool branch_taken_0x2db1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db1f0) {
            ctx->pc = 0x2DB2C0u;
            goto label_2db2c0;
        }
    }
    ctx->pc = 0x2DB1F8u;
label_2db1f8:
    // 0x2db1f8: 0x27b400f0  addiu       $s4, $sp, 0xF0
    ctx->pc = 0x2db1f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_2db1fc:
    // 0x2db1fc: 0x272082a  slt         $at, $s3, $s2
    ctx->pc = 0x2db1fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2db200: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2DB200u;
    {
        const bool branch_taken_0x2db200 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db200) {
            ctx->pc = 0x2DB258u;
            goto label_2db258;
        }
    }
    ctx->pc = 0x2DB208u;
    // 0x2db208: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x2db208u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2db20c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2db20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2db210: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2db210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2db214: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x2db214u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2db218: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2db218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2db21c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x2db21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2db220: 0x0  nop
    ctx->pc = 0x2db220u;
    // NOP
    // 0x2db224: 0x1010  mfhi        $v0
    ctx->pc = 0x2db224u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2db228: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2db228u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2db22c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db230: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2db230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2db234: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x2db234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2db238: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x2DB238u;
    {
        const bool branch_taken_0x2db238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db238) {
            ctx->pc = 0x2DB2B0u;
            goto label_2db2b0;
        }
    }
    ctx->pc = 0x2DB240u;
    // 0x2db240: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x2db240u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2db244: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2db244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2db248: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DB248u;
    SET_GPR_U32(ctx, 31, 0x2DB250u);
    ctx->pc = 0x2DB24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB248u;
    // 0x2db24c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DB248u, 0x2DB250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB250u;
label_2db250:
    // 0x2db250: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2DB250u;
    {
        const bool branch_taken_0x2db250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db250) {
            ctx->pc = 0x2DB2B0u;
            goto label_2db2b0;
        }
    }
    ctx->pc = 0x2DB258u;
label_2db258:
    // 0x2db258: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x2db258u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2db25c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2db25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2db260: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x2db260u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2db264: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2db264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2db268: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2db268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2db26c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x2db26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2db270: 0x0  nop
    ctx->pc = 0x2db270u;
    // NOP
    // 0x2db274: 0x1010  mfhi        $v0
    ctx->pc = 0x2db274u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2db278: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2db278u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2db27c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db280: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x2db280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2db284: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x2db284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2db288: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2DB288u;
    {
        const bool branch_taken_0x2db288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db288) {
            ctx->pc = 0x2DB3F0u;
            goto label_2db3f0;
        }
    }
    ctx->pc = 0x2DB290u;
    // 0x2db290: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2db290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2db294: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x2db294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2db298: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2db298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2db29c: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x2db29cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
label_2db2a0:
    // 0x2db2a0: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x2db2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x2db2a4: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DB2A4u;
    SET_GPR_U32(ctx, 31, 0x2DB2ACu);
    ctx->pc = 0x2DB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB2A4u;
    // 0x2db2a8: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DB2A4u, 0x2DB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB2ACu;
label_2db2ac:
    // 0x2db2ac: 0x0  nop
    ctx->pc = 0x2db2acu;
    // NOP
label_2db2b0:
    // 0x2db2b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2db2b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2db2b4: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x2db2b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2db2b8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2DB2B8u;
    {
        const bool branch_taken_0x2db2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2B8u;
        // 0x2db2bc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2b8) {
            ctx->pc = 0x2DB1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db1fc;
        }
    }
    ctx->pc = 0x2DB2C0u;
label_2db2c0:
    // 0x2db2c0: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x2db2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2db2c4: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2db2c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2db2c8: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x2DB2C8u;
    {
        const bool branch_taken_0x2db2c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db2c8) {
            ctx->pc = 0x2DB3F8u;
            goto label_2db3f8;
        }
    }
    ctx->pc = 0x2DB2D0u;
label_2db2d0:
    // 0x2db2d0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2DB2D0u;
    {
        const bool branch_taken_0x2db2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2D0u;
        // 0x2db2d4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2d0) {
            ctx->pc = 0x2DB450u;
            goto label_2db450;
        }
    }
    ctx->pc = 0x2DB2D8u;
label_2db2d8:
    // 0x2db2d8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2db2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2db2dc: 0x1000fee1  b           . + 4 + (-0x11F << 2)
    ctx->pc = 0x2DB2DCu;
    {
        const bool branch_taken_0x2db2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2DCu;
        // 0x2db2e0: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2dc) {
            ctx->pc = 0x2DAE64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dae64;
        }
    }
    ctx->pc = 0x2DB2E4u;
label_2db2e4:
    // 0x2db2e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2db2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2db2e8: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x2db2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x2db2ec: 0x24426090  addiu       $v0, $v0, 0x6090
    ctx->pc = 0x2db2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24720));
    // 0x2db2f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db2f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2db2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2db2f8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2db2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2db2fc: 0x93878248  lbu         $a3, -0x7DB8($gp)
    ctx->pc = 0x2db2fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935112)));
    // 0x2db300: 0x93868249  lbu         $a2, -0x7DB7($gp)
    ctx->pc = 0x2db300u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935113)));
    // 0x2db304: 0x9385824a  lbu         $a1, -0x7DB6($gp)
    ctx->pc = 0x2db304u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935114)));
    // 0x2db308: 0x9383824b  lbu         $v1, -0x7DB5($gp)
    ctx->pc = 0x2db308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935115)));
    // 0x2db30c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2db30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2db310: 0xa3a7017c  sb          $a3, 0x17C($sp)
    ctx->pc = 0x2db310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 380), (uint8_t)GPR_U32(ctx, 7));
    // 0x2db314: 0xa3a6017d  sb          $a2, 0x17D($sp)
    ctx->pc = 0x2db314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 381), (uint8_t)GPR_U32(ctx, 6));
    // 0x2db318: 0xa3a5017e  sb          $a1, 0x17E($sp)
    ctx->pc = 0x2db318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 382), (uint8_t)GPR_U32(ctx, 5));
    // 0x2db31c: 0xa3a3017f  sb          $v1, 0x17F($sp)
    ctx->pc = 0x2db31cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x2db320: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2db320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2db324: 0x9045017c  lbu         $a1, 0x17C($v0)
    ctx->pc = 0x2db324u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x2db328: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DB328u;
    SET_GPR_U32(ctx, 31, 0x2DB330u);
    ctx->pc = 0x2DB32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB328u;
    // 0x2db32c: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DB328u, 0x2DB330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB330u;
label_2db330:
    // 0x2db330: 0x1000feca  b           . + 4 + (-0x136 << 2)
    ctx->pc = 0x2DB330u;
    {
        const bool branch_taken_0x2db330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB330u;
        // 0x2db334: 0x82020001  lb          $v0, 0x1($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db330) {
            ctx->pc = 0x2DAE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dae5c;
        }
    }
    ctx->pc = 0x2DB338u;
label_2db338:
    // 0x2db338: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x2db338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2db33c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2db33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2db340: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2db340u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2db344: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2db344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db348: 0x6800004  bltz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB348u;
    {
        const bool branch_taken_0x2db348 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x2DB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB348u;
        // 0x2db34c: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db348) {
            ctx->pc = 0x2DB35Cu;
            goto label_2db35c;
        }
    }
    ctx->pc = 0x2DB350u;
    // 0x2db350: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x2db350u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db354: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB354u;
    {
        const bool branch_taken_0x2db354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB354u;
        // 0x2db358: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db354) {
            ctx->pc = 0x2DB378u;
            goto label_2db378;
        }
    }
    ctx->pc = 0x2DB35Cu;
label_2db35c:
    // 0x2db35c: 0x141842  srl         $v1, $s4, 1
    ctx->pc = 0x2db35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x2db360: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x2db360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x2db364: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2db364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2db368: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db368u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db36c: 0x0  nop
    ctx->pc = 0x2db36cu;
    // NOP
    // 0x2db370: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2db370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2db374: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2db374u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2db378:
    // 0x2db378: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db378u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db37c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2db37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2db380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2db380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db384: 0x0  nop
    ctx->pc = 0x2db384u;
    // NOP
    // 0x2db388: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2db388u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2db38c: 0x4603a05c  madd.s      $f1, $f20, $f3
    ctx->pc = 0x2db38cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[3]));
    // 0x2db390: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2db390u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db394: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DB394u;
    {
        const bool branch_taken_0x2db394 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db394) {
            ctx->pc = 0x2DB398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB394u;
            // 0x2db398: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB3ACu;
            goto label_2db3ac;
        }
    }
    ctx->pc = 0x2DB39Cu;
    // 0x2db39c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2db39cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2db3a0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2db3a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2db3a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DB3A4u;
    {
        const bool branch_taken_0x2db3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3A4u;
        // 0x2db3a8: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3a4) {
            ctx->pc = 0x2DB3C4u;
            goto label_2db3c4;
        }
    }
    ctx->pc = 0x2DB3ACu;
label_2db3ac:
    // 0x2db3ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2db3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2db3b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2db3b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2db3b4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2db3b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2db3b8: 0x0  nop
    ctx->pc = 0x2db3b8u;
    // NOP
    // 0x2db3bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2db3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2db3c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2db3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2db3c4:
    // 0x2db3c4: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x2db3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x2db3c8: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x2DB3C8u;
    SET_GPR_U32(ctx, 31, 0x2DB3D0u);
    ctx->pc = 0x2DB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB3C8u;
    // 0x2db3cc: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x2DB3C8u, 0x2DB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB3D0u;
label_2db3d0:
    // 0x2db3d0: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2db3d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2db3d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2db3d8: 0x5062ff87  beql        $v1, $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x2DB3D8u;
    {
        const bool branch_taken_0x2db3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2db3d8) {
            ctx->pc = 0x2DB3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB3D8u;
            // 0x2db3dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db1f8;
        }
    }
    ctx->pc = 0x2DB3E0u;
    // 0x2db3e0: 0x5060ff51  beql        $v1, $zero, . + 4 + (-0xAF << 2)
    ctx->pc = 0x2DB3E0u;
    {
        const bool branch_taken_0x2db3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db3e0) {
            ctx->pc = 0x2DB3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB3E0u;
            // 0x2db3e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db128;
        }
    }
    ctx->pc = 0x2DB3E8u;
    // 0x2db3e8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2DB3E8u;
    {
        const bool branch_taken_0x2db3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db3e8) {
            ctx->pc = 0x2DB2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db2c0;
        }
    }
    ctx->pc = 0x2DB3F0u;
label_2db3f0:
    // 0x2db3f0: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x2DB3F0u;
    {
        const bool branch_taken_0x2db3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3F0u;
        // 0x2db3f4: 0xa2800003  sb          $zero, 0x3($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3f0) {
            ctx->pc = 0x2DB2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db2a0;
        }
    }
    ctx->pc = 0x2DB3F8u;
label_2db3f8:
    // 0x2db3f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2db3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2db3fc: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x2db3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x2db400: 0x24426094  addiu       $v0, $v0, 0x6094
    ctx->pc = 0x2db400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24724));
    // 0x2db404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db408: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2db408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2db40c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2db40cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2db410: 0x93878248  lbu         $a3, -0x7DB8($gp)
    ctx->pc = 0x2db410u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935112)));
    // 0x2db414: 0x93868249  lbu         $a2, -0x7DB7($gp)
    ctx->pc = 0x2db414u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935113)));
    // 0x2db418: 0x9385824a  lbu         $a1, -0x7DB6($gp)
    ctx->pc = 0x2db418u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935114)));
    // 0x2db41c: 0x9383824b  lbu         $v1, -0x7DB5($gp)
    ctx->pc = 0x2db41cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935115)));
    // 0x2db420: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2db420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2db424: 0xa3a70178  sb          $a3, 0x178($sp)
    ctx->pc = 0x2db424u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 376), (uint8_t)GPR_U32(ctx, 7));
    // 0x2db428: 0xa3a60179  sb          $a2, 0x179($sp)
    ctx->pc = 0x2db428u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 377), (uint8_t)GPR_U32(ctx, 6));
    // 0x2db42c: 0xa3a5017a  sb          $a1, 0x17A($sp)
    ctx->pc = 0x2db42cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 378), (uint8_t)GPR_U32(ctx, 5));
    // 0x2db430: 0xa3a3017b  sb          $v1, 0x17B($sp)
    ctx->pc = 0x2db430u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 379), (uint8_t)GPR_U32(ctx, 3));
    // 0x2db434: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2db434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2db438: 0x90450178  lbu         $a1, 0x178($v0)
    ctx->pc = 0x2db438u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x2db43c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DB43Cu;
    SET_GPR_U32(ctx, 31, 0x2DB444u);
    ctx->pc = 0x2DB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB43Cu;
    // 0x2db440: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DB43Cu, 0x2DB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB444u;
label_2db444:
    // 0x2db444: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x2db444u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2db448: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x2DB448u;
    {
        const bool branch_taken_0x2db448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB448u;
        // 0x2db44c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db448) {
            ctx->pc = 0x2DB2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db2d0;
        }
    }
    ctx->pc = 0x2DB450u;
label_2db450:
    // 0x2db450: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2db450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2db454: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2db454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2db458: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2db458u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2db45c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2db45cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2db460: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2db460u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2db464: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2db464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2db468: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2db468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2db46c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2db46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2db470: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2db470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2db474: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2db474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2db478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2db478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2db47c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DB47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB47Cu;
        // 0x2db480: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DB484u;
    // 0x2db484: 0x0  nop
    ctx->pc = 0x2db484u;
    // NOP
    // 0x2db488: 0x0  nop
    ctx->pc = 0x2db488u;
    // NOP
    // 0x2db48c: 0x0  nop
    ctx->pc = 0x2db48cu;
    // NOP
    ctx->pc = 0x2db490u;
}
