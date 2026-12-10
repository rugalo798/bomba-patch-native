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

// Function: sub_001B0D50
// Address: 0x1b0d50 - 0x1b1040
void sub_001B0D50_0x1b0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0D50_0x1b0d50");
#endif

    switch (ctx->pc) {
        case 0x1b0d98u: goto label_1b0d98;
        case 0x1b0da8u: goto label_1b0da8;
        case 0x1b0dccu: goto label_1b0dcc;
        case 0x1b0e10u: goto label_1b0e10;
        case 0x1b0e34u: goto label_1b0e34;
        case 0x1b0ea0u: goto label_1b0ea0;
        case 0x1b0edcu: goto label_1b0edc;
        case 0x1b0ee4u: goto label_1b0ee4;
        case 0x1b0f20u: goto label_1b0f20;
        case 0x1b0f2cu: goto label_1b0f2c;
        case 0x1b0f38u: goto label_1b0f38;
        case 0x1b0f68u: goto label_1b0f68;
        case 0x1b0f80u: goto label_1b0f80;
        case 0x1b0f84u: goto label_1b0f84;
        case 0x1b0f98u: goto label_1b0f98;
        case 0x1b0fb0u: goto label_1b0fb0;
        case 0x1b0fb8u: goto label_1b0fb8;
        case 0x1b100cu: goto label_1b100c;
        case 0x1b1014u: goto label_1b1014;
        default: break;
    }

    ctx->pc = 0x1b0d50u;

    // 0x1b0d50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b0d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b0d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b0d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b0d5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b0d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b0d60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b0d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b0d64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b0d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b0d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b0d6c: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1b0d6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1b0d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b0d74: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b0d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b0d78: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1b0d78u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1b0d7c: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b0d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b0d80: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0d80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b0d84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b0d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0d88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b0d8c: 0x26102370  addiu       $s0, $s0, 0x2370
    ctx->pc = 0x1b0d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
    // 0x1b0d90: 0xc0757c8  jal         func_1D5F20
    ctx->pc = 0x1B0D90u;
    SET_GPR_U32(ctx, 31, 0x1B0D98u);
    ctx->pc = 0x1B0D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0D90u;
    // 0x1b0d94: 0x26522390  addiu       $s2, $s2, 0x2390 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F20u, 0x1B0D90u, 0x1B0D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D98u;
label_1b0d98:
    // 0x1b0d98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b0d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d9c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1b0d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b0da0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0DA0u;
    {
        const bool branch_taken_0x1b0da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DA0u;
        // 0x1b0da4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0da0) {
            ctx->pc = 0x1B0DC4u;
            goto label_1b0dc4;
        }
    }
    ctx->pc = 0x1B0DA8u;
label_1b0da8:
    // 0x1b0da8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b0da8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0dac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b0db0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b0db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b0db4: 0x0  nop
    ctx->pc = 0x1b0db4u;
    // NOP
    // 0x1b0db8: 0x0  nop
    ctx->pc = 0x1b0db8u;
    // NOP
    // 0x1b0dbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B0DBCu;
    {
        const bool branch_taken_0x1b0dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0dbc) {
            ctx->pc = 0x1B0DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0da8;
        }
    }
    ctx->pc = 0x1B0DC4u;
label_1b0dc4:
    // 0x1b0dc4: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1B0DC4u;
    SET_GPR_U32(ctx, 31, 0x1B0DCCu);
    ctx->pc = 0x1B0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0DC4u;
    // 0x1b0dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1B0DC4u, 0x1B0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DCCu;
label_1b0dcc:
    // 0x1b0dcc: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b0dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b0dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0dd4: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x1b0dd4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b0dd8: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1b0dd8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1b0ddc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b0ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b0de0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0de0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0de4: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x1b0de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x1b0de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b0de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0dec: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1b0decu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1b0df0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b0df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0df4: 0x0  nop
    ctx->pc = 0x1b0df4u;
    // NOP
    // 0x1b0df8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1b0df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1b0dfc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1b0dfcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1b0e00: 0x0  nop
    ctx->pc = 0x1b0e00u;
    // NOP
    // 0x1b0e04: 0x0  nop
    ctx->pc = 0x1b0e04u;
    // NOP
    // 0x1b0e08: 0xc076cb8  jal         func_1DB2E0
    ctx->pc = 0x1B0E08u;
    SET_GPR_U32(ctx, 31, 0x1B0E10u);
    ctx->pc = 0x1B0E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E08u;
    // 0x1b0e0c: 0x46010540  add.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2E0u, 0x1B0E08u, 0x1B0E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E10u;
label_1b0e10:
    // 0x1b0e10: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0e14: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1b0e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1b0e18: 0xc44023e4  lwc1        $f0, 0x23E4($v0)
    ctx->pc = 0x1b0e18u;
    { uint32_t bits = FAST_READ32(0x5023E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b0e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e20: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b0e20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0e24: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b0e24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b0e28: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x1b0e28u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b0e2c: 0xc075710  jal         func_1D5C40
    ctx->pc = 0x1B0E2Cu;
    SET_GPR_U32(ctx, 31, 0x1B0E34u);
    ctx->pc = 0x1B0E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E2Cu;
    // 0x1b0e30: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5C40u, 0x1B0E2Cu, 0x1B0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E34u;
label_1b0e34:
    // 0x1b0e34: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0e38: 0x904223e0  lbu         $v0, 0x23E0($v0)
    ctx->pc = 0x1b0e38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5023E0u));
    // 0x1b0e3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b0e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b0e40: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0E40u;
    {
        const bool branch_taken_0x1b0e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0e40) {
            ctx->pc = 0x1B0E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0E40u;
            // 0x1b0e44: 0xc6020008  lwc1        $f2, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0E4Cu;
            goto label_1b0e4c;
        }
    }
    ctx->pc = 0x1B0E48u;
    // 0x1b0e48: 0xc602006c  lwc1        $f2, 0x6C($s0)
    ctx->pc = 0x1b0e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1b0e4c:
    // 0x1b0e4c: 0x3c024403  lui         $v0, 0x4403
    ctx->pc = 0x1b0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17411 << 16));
    // 0x1b0e50: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1b0e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1b0e54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0e58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b0e58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0e5c: 0x0  nop
    ctx->pc = 0x1b0e5cu;
    // NOP
    // 0x1b0e60: 0x46020b00  add.s       $f12, $f1, $f2
    ctx->pc = 0x1b0e60u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1b0e64: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1b0e64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0e68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0E68u;
    {
        const bool branch_taken_0x1b0e68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0e68) {
            ctx->pc = 0x1B0E74u;
            goto label_1b0e74;
        }
    }
    ctx->pc = 0x1B0E70u;
    // 0x1b0e70: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b0e70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1b0e74:
    // 0x1b0e74: 0x8f839c04  lw          $v1, -0x63FC($gp)
    ctx->pc = 0x1b0e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941700)));
    // 0x1b0e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0e7c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B0E7Cu;
    {
        const bool branch_taken_0x1b0e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b0e7c) {
            ctx->pc = 0x1B0E98u;
            goto label_1b0e98;
        }
    }
    ctx->pc = 0x1B0E84u;
    // 0x1b0e84: 0xc601006c  lwc1        $f1, 0x6C($s0)
    ctx->pc = 0x1b0e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0e88: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1b0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1b0e8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b0e8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0e90: 0x0  nop
    ctx->pc = 0x1b0e90u;
    // NOP
    // 0x1b0e94: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1b0e94u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1b0e98:
    // 0x1b0e98: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1B0E98u;
    SET_GPR_U32(ctx, 31, 0x1B0EA0u);
    ctx->pc = 0x1B0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E98u;
    // 0x1b0e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1B0E98u, 0x1B0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0EA0u;
label_1b0ea0:
    // 0x1b0ea0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b0ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b0ea4: 0x3c034210  lui         $v1, 0x4210
    ctx->pc = 0x1b0ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16912 << 16));
    // 0x1b0ea8: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1b0ea8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b0eac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b0eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0eb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0eb4: 0x0  nop
    ctx->pc = 0x1b0eb4u;
    // NOP
    // 0x1b0eb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b0eb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b0ebc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b0ebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b0ec0: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1b0ec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0ec4: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x1B0EC4u;
    {
        const bool branch_taken_0x1b0ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0ec4) {
            ctx->pc = 0x1B0F20u;
            goto label_1b0f20;
        }
    }
    ctx->pc = 0x1B0ECCu;
    // 0x1b0ecc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1b0eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1b0ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ed4: 0xc0755d0  jal         func_1D5740
    ctx->pc = 0x1B0ED4u;
    SET_GPR_U32(ctx, 31, 0x1B0EDCu);
    ctx->pc = 0x1B0ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0ED4u;
    // 0x1b0ed8: 0x24a5aae0  addiu       $a1, $a1, -0x5520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5740u, 0x1B0ED4u, 0x1B0EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0EDCu;
label_1b0edc:
    // 0x1b0edc: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1B0EDCu;
    SET_GPR_U32(ctx, 31, 0x1B0EE4u);
    ctx->pc = 0x1B0EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0EDCu;
    // 0x1b0ee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1B0EDCu, 0x1B0EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0EE4u;
label_1b0ee4:
    // 0x1b0ee4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b0ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b0ee8: 0x3c034210  lui         $v1, 0x4210
    ctx->pc = 0x1b0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16912 << 16));
    // 0x1b0eec: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1b0eecu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b0ef0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b0ef0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0ef4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b0ef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0ef8: 0x0  nop
    ctx->pc = 0x1b0ef8u;
    // NOP
    // 0x1b0efc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1b0efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1b0f00: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b0f00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b0f04: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b0f04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0f08: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0F08u;
    {
        const bool branch_taken_0x1b0f08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0f08) {
            ctx->pc = 0x1B0F20u;
            goto label_1b0f20;
        }
    }
    ctx->pc = 0x1B0F10u;
    // 0x1b0f10: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b0f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b0f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f18: 0xc0755d0  jal         func_1D5740
    ctx->pc = 0x1B0F18u;
    SET_GPR_U32(ctx, 31, 0x1B0F20u);
    ctx->pc = 0x1B0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F18u;
    // 0x1b0f1c: 0x24a52360  addiu       $a1, $a1, 0x2360 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5740u, 0x1B0F18u, 0x1B0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F20u;
label_1b0f20:
    // 0x1b0f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f24: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1B0F24u;
    SET_GPR_U32(ctx, 31, 0x1B0F2Cu);
    ctx->pc = 0x1B0F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F24u;
    // 0x1b0f28: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1B0F24u, 0x1B0F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F2Cu;
label_1b0f2c:
    // 0x1b0f2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f30: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1B0F30u;
    SET_GPR_U32(ctx, 31, 0x1B0F38u);
    ctx->pc = 0x1B0F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F30u;
    // 0x1b0f34: 0xe6400018  swc1        $f0, 0x18($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1B0F30u, 0x1B0F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F38u;
label_1b0f38:
    // 0x1b0f38: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b0f3c: 0x3c034210  lui         $v1, 0x4210
    ctx->pc = 0x1b0f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16912 << 16));
    // 0x1b0f40: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1b0f40u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b0f44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b0f44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0f48: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b0f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0f4c: 0x0  nop
    ctx->pc = 0x1b0f4cu;
    // NOP
    // 0x1b0f50: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1b0f50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1b0f54: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b0f54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b0f58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b0f58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0f5c: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x1B0F5Cu;
    {
        const bool branch_taken_0x1b0f5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0f5c) {
            ctx->pc = 0x1B0F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0F5Cu;
            // 0x1b0f60: 0x27a30070  addiu       $v1, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0FB0u;
            goto label_1b0fb0;
        }
    }
    ctx->pc = 0x1B0F64u;
    // 0x1b0f64: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x1b0f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_1b0f68:
    // 0x1b0f68: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x1b0f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1b0f6c: 0x2642000c  addiu       $v0, $s2, 0xC
    ctx->pc = 0x1b0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1b0f70: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1b0f70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1b0f74: 0x27859c08  addiu       $a1, $gp, -0x63F8
    ctx->pc = 0x1b0f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941704));
    // 0x1b0f78: 0xc081858  jal         func_206160
    ctx->pc = 0x1B0F78u;
    SET_GPR_U32(ctx, 31, 0x1B0F80u);
    ctx->pc = 0x1B0F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F78u;
    // 0x1b0f7c: 0xae520014  sw          $s2, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x1B0F78u, 0x1B0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F80u;
label_1b0f80:
    // 0x1b0f80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b0f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0f84:
    // 0x1b0f84: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b0f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b0f88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0F88u;
    {
        const bool branch_taken_0x1b0f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0f88) {
            ctx->pc = 0x1B0F98u;
            goto label_1b0f98;
        }
    }
    ctx->pc = 0x1B0F90u;
    // 0x1b0f90: 0xc075654  jal         func_1D5950
    ctx->pc = 0x1B0F90u;
    SET_GPR_U32(ctx, 31, 0x1B0F98u);
    ctx->pc = 0x1B0F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F90u;
    // 0x1b0f94: 0x27859c08  addiu       $a1, $gp, -0x63F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x1B0F90u, 0x1B0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F98u;
label_1b0f98:
    // 0x1b0f98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b0f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b0f9c: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x1b0f9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b0fa0: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B0FA0u;
    {
        const bool branch_taken_0x1b0fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FA0u;
        // 0x1b0fa4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0fa0) {
            ctx->pc = 0x1B0F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0f84;
        }
    }
    ctx->pc = 0x1B0FA8u;
    // 0x1b0fa8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B0FA8u;
    {
        const bool branch_taken_0x1b0fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FA8u;
        // 0x1b0fac: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0fa8) {
            ctx->pc = 0x1B1014u;
            goto label_1b1014;
        }
    }
    ctx->pc = 0x1B0FB0u;
label_1b0fb0:
    // 0x1b0fb0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0FB0u;
    {
        const bool branch_taken_0x1b0fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FB0u;
        // 0x1b0fb4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0fb0) {
            ctx->pc = 0x1B0FD4u;
            goto label_1b0fd4;
        }
    }
    ctx->pc = 0x1B0FB8u;
label_1b0fb8:
    // 0x1b0fb8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b0fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0fbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b0fc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b0fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b0fc4: 0x0  nop
    ctx->pc = 0x1b0fc4u;
    // NOP
    // 0x1b0fc8: 0x0  nop
    ctx->pc = 0x1b0fc8u;
    // NOP
    // 0x1b0fcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B0FCCu;
    {
        const bool branch_taken_0x1b0fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0fcc) {
            ctx->pc = 0x1B0FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0fb8;
        }
    }
    ctx->pc = 0x1B0FD4u;
label_1b0fd4:
    // 0x1b0fd4: 0x4616a880  add.s       $f2, $f21, $f22
    ctx->pc = 0x1b0fd4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[21], ctx->f[22]);
    // 0x1b0fd8: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x1b0fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x1b0fdc: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b0fe0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b0fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0fe4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b0fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b0fe8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1b0fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b0fec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b0fecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b0ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0ff4: 0x0  nop
    ctx->pc = 0x1b0ff4u;
    // NOP
    // 0x1b0ff8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b0ff8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1b0ffc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1b0ffcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b1000: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1b1000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1b1004: 0xc0757c8  jal         func_1D5F20
    ctx->pc = 0x1B1004u;
    SET_GPR_U32(ctx, 31, 0x1B100Cu);
    ctx->pc = 0x1B1008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1004u;
    // 0x1b1008: 0xe7b40074  swc1        $f20, 0x74($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F20u, 0x1B1004u, 0x1B100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B100Cu;
label_1b100c:
    // 0x1b100c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1B100Cu;
    {
        const bool branch_taken_0x1b100c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B100Cu;
        // 0x1b1010: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b100c) {
            ctx->pc = 0x1B0F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0f68;
        }
    }
    ctx->pc = 0x1B1014u;
label_1b1014:
    // 0x1b1014: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1b1014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b1018: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b1018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b101c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b101cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b1020: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b1020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1024: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1028: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b1028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b102c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b102cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1030: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1030u;
        // 0x1b1034: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1038u;
    // 0x1b1038: 0x0  nop
    ctx->pc = 0x1b1038u;
    // NOP
    // 0x1b103c: 0x0  nop
    ctx->pc = 0x1b103cu;
    // NOP
    ctx->pc = 0x1b1040u;
}
