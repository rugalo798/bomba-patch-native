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

// Function: sub_002CA230
// Address: 0x2ca230 - 0x2cac80
void sub_002CA230_0x2ca230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CA230_0x2ca230");
#endif

    switch (ctx->pc) {
        case 0x2ca250u: goto label_2ca250;
        case 0x2ca27cu: goto label_2ca27c;
        case 0x2ca29cu: goto label_2ca29c;
        case 0x2ca2a4u: goto label_2ca2a4;
        case 0x2ca2c4u: goto label_2ca2c4;
        case 0x2ca2ccu: goto label_2ca2cc;
        case 0x2ca344u: goto label_2ca344;
        case 0x2ca350u: goto label_2ca350;
        case 0x2ca398u: goto label_2ca398;
        case 0x2ca3b4u: goto label_2ca3b4;
        case 0x2ca3bcu: goto label_2ca3bc;
        case 0x2ca3fcu: goto label_2ca3fc;
        case 0x2ca410u: goto label_2ca410;
        case 0x2ca4a0u: goto label_2ca4a0;
        case 0x2ca4acu: goto label_2ca4ac;
        case 0x2ca4f4u: goto label_2ca4f4;
        case 0x2ca4fcu: goto label_2ca4fc;
        case 0x2ca560u: goto label_2ca560;
        case 0x2ca56cu: goto label_2ca56c;
        case 0x2ca5b4u: goto label_2ca5b4;
        case 0x2ca5bcu: goto label_2ca5bc;
        case 0x2ca5c4u: goto label_2ca5c4;
        case 0x2ca5ccu: goto label_2ca5cc;
        case 0x2ca610u: goto label_2ca610;
        case 0x2ca658u: goto label_2ca658;
        case 0x2ca67cu: goto label_2ca67c;
        case 0x2ca684u: goto label_2ca684;
        case 0x2ca6d8u: goto label_2ca6d8;
        case 0x2ca720u: goto label_2ca720;
        case 0x2ca744u: goto label_2ca744;
        case 0x2ca79cu: goto label_2ca79c;
        case 0x2ca7a8u: goto label_2ca7a8;
        case 0x2ca7f0u: goto label_2ca7f0;
        case 0x2ca7f8u: goto label_2ca7f8;
        case 0x2ca870u: goto label_2ca870;
        case 0x2ca87cu: goto label_2ca87c;
        case 0x2ca8c4u: goto label_2ca8c4;
        case 0x2ca8d4u: goto label_2ca8d4;
        case 0x2ca8dcu: goto label_2ca8dc;
        case 0x2ca91cu: goto label_2ca91c;
        case 0x2ca964u: goto label_2ca964;
        case 0x2ca988u: goto label_2ca988;
        case 0x2caa00u: goto label_2caa00;
        case 0x2caa0cu: goto label_2caa0c;
        case 0x2caa54u: goto label_2caa54;
        case 0x2caa84u: goto label_2caa84;
        case 0x2caa94u: goto label_2caa94;
        case 0x2caad4u: goto label_2caad4;
        case 0x2cab1cu: goto label_2cab1c;
        case 0x2cab40u: goto label_2cab40;
        case 0x2cab48u: goto label_2cab48;
        case 0x2cab88u: goto label_2cab88;
        case 0x2cabd0u: goto label_2cabd0;
        case 0x2cabf4u: goto label_2cabf4;
        case 0x2cabfcu: goto label_2cabfc;
        case 0x2cac3cu: goto label_2cac3c;
        case 0x2cac60u: goto label_2cac60;
        case 0x2cac68u: goto label_2cac68;
        default: break;
    }

    ctx->pc = 0x2ca230u;

    // 0x2ca230: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2ca230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2ca234: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ca234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ca238: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ca238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ca23c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ca23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ca240: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ca240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ca244: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2ca244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2ca248: 0x1040020e  beqz        $v0, . + 4 + (0x20E << 2)
    ctx->pc = 0x2CA248u;
    {
        const bool branch_taken_0x2ca248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA248u;
        // 0x2ca24c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca248) {
            ctx->pc = 0x2CAA84u;
            goto label_2caa84;
        }
    }
    ctx->pc = 0x2CA250u;
label_2ca250:
    // 0x2ca250: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ca250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca254: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x2ca254u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ca258: 0x102001fe  beqz        $at, . + 4 + (0x1FE << 2)
    ctx->pc = 0x2CA258u;
    {
        const bool branch_taken_0x2ca258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca258) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA260u;
    // 0x2ca260: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ca260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ca264: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ca264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ca268: 0x2463cd70  addiu       $v1, $v1, -0x3290
    ctx->pc = 0x2ca268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954352));
    // 0x2ca26c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ca26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ca270: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ca270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ca274: 0x400008  jr          $v0
    ctx->pc = 0x2CA274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CA27Cu: goto label_2ca27c;
            case 0x2CA2A4u: goto label_2ca2a4;
            case 0x2CA2CCu: goto label_2ca2cc;
            case 0x2CA5BCu: goto label_2ca5bc;
            case 0x2CA5CCu: goto label_2ca5cc;
            case 0x2CA684u: goto label_2ca684;
            case 0x2CA7F8u: goto label_2ca7f8;
            case 0x2CAA54u: goto label_2caa54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA274u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CA27Cu;
label_2ca27c:
    // 0x2ca27c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ca27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca280: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca284: 0x54620203  bnel        $v1, $v0, . + 4 + (0x203 << 2)
    ctx->pc = 0x2CA284u;
    {
        const bool branch_taken_0x2ca284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ca284) {
            ctx->pc = 0x2CA288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA284u;
            // 0x2ca288: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAA94u;
            goto label_2caa94;
        }
    }
    ctx->pc = 0x2CA28Cu;
    // 0x2ca28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca294: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA294u;
    SET_GPR_U32(ctx, 31, 0x2CA29Cu);
    ctx->pc = 0x2CA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA294u;
    // 0x2ca298: 0x24060049  addiu       $a2, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA294u, 0x2CA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA29Cu;
label_2ca29c:
    // 0x2ca29c: 0x100001ee  b           . + 4 + (0x1EE << 2)
    ctx->pc = 0x2CA29Cu;
    {
        const bool branch_taken_0x2ca29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA29Cu;
        // 0x2ca2a0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca29c) {
            ctx->pc = 0x2CAA58u;
            goto label_2caa58;
        }
    }
    ctx->pc = 0x2CA2A4u;
label_2ca2a4:
    // 0x2ca2a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ca2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca2a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca2ac: 0x54620226  bnel        $v1, $v0, . + 4 + (0x226 << 2)
    ctx->pc = 0x2CA2ACu;
    {
        const bool branch_taken_0x2ca2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ca2ac) {
            ctx->pc = 0x2CA2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA2ACu;
            // 0x2ca2b0: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAB48u;
            goto label_2cab48;
        }
    }
    ctx->pc = 0x2CA2B4u;
    // 0x2ca2b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2bc: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA2BCu;
    SET_GPR_U32(ctx, 31, 0x2CA2C4u);
    ctx->pc = 0x2CA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA2BCu;
    // 0x2ca2c0: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA2BCu, 0x2CA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA2C4u;
label_2ca2c4:
    // 0x2ca2c4: 0x100001e3  b           . + 4 + (0x1E3 << 2)
    ctx->pc = 0x2CA2C4u;
    {
        const bool branch_taken_0x2ca2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca2c4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA2CCu;
label_2ca2cc:
    // 0x2ca2cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ca2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca2d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca2d4: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2CA2D4u;
    {
        const bool branch_taken_0x2ca2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ca2d4) {
            ctx->pc = 0x2CA2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA2D4u;
            // 0x2ca2d8: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA3BCu;
            goto label_2ca3bc;
        }
    }
    ctx->pc = 0x2CA2DCu;
    // 0x2ca2dc: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca2e0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ca2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ca2e4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca2e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca2e8: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x2ca2e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2ca2ec: 0x27b1009c  addiu       $s1, $sp, 0x9C
    ctx->pc = 0x2ca2ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2ca2f0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca2f4: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2ca2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2ca2f8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2ca2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ca2fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca2fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca300: 0x0  nop
    ctx->pc = 0x2ca300u;
    // NOP
    // 0x2ca304: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2ca304u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2ca308: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ca308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ca30c: 0xe7a30090  swc1        $f3, 0x90($sp)
    ctx->pc = 0x2ca30cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2ca310: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2ca310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ca314: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca314u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca318: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2ca318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2ca31c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca31cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca320: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2ca320u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2ca324: 0xe7a20094  swc1        $f2, 0x94($sp)
    ctx->pc = 0x2ca324u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2ca328: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x2ca328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca32c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2ca32cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2ca330: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2ca330u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca334: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca338: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ca338u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ca33c: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA33Cu;
    SET_GPR_U32(ctx, 31, 0x2CA344u);
    ctx->pc = 0x2CA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA33Cu;
    // 0x2ca340: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA33Cu, 0x2CA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA344u;
label_2ca344:
    // 0x2ca344: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca348: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CA348u;
    SET_GPR_U32(ctx, 31, 0x2CA350u);
    ctx->pc = 0x2CA34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA348u;
    // 0x2ca34c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CA348u, 0x2CA350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA350u;
label_2ca350:
    // 0x2ca350: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2ca350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2ca354: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca358: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2ca358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2ca35c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca360: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2ca360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca364: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca368: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca36c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca370: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2ca370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca374: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2ca374u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2ca378: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2ca378u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ca37c: 0x0  nop
    ctx->pc = 0x2ca37cu;
    // NOP
    // 0x2ca380: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2ca380u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2ca384: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2ca384u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2ca388: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca388u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca38c: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2ca38cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2ca390: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CA390u;
    SET_GPR_U32(ctx, 31, 0x2CA398u);
    ctx->pc = 0x2CA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA390u;
    // 0x2ca394: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CA390u, 0x2CA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA398u;
label_2ca398:
    // 0x2ca398: 0x8202000a  lb          $v0, 0xA($s0)
    ctx->pc = 0x2ca398u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2ca39c: 0x144001ad  bnez        $v0, . + 4 + (0x1AD << 2)
    ctx->pc = 0x2CA39Cu;
    {
        const bool branch_taken_0x2ca39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ca39c) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA3A4u;
    // 0x2ca3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca3a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca3ac: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA3ACu;
    SET_GPR_U32(ctx, 31, 0x2CA3B4u);
    ctx->pc = 0x2CA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA3ACu;
    // 0x2ca3b0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA3ACu, 0x2CA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA3B4u;
label_2ca3b4:
    // 0x2ca3b4: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x2CA3B4u;
    {
        const bool branch_taken_0x2ca3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca3b4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA3BCu;
label_2ca3bc:
    // 0x2ca3bc: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca3c0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca3c4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca3c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca3c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca3cc: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2ca3ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca3d0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca3d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca3d8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2ca3d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2ca3dc: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2ca3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2ca3e0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2ca3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2ca3e4: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2ca3e4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2ca3e8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2ca3e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2ca3ec: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca3ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca3f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca3f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca3f4: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CA3F4u;
    SET_GPR_U32(ctx, 31, 0x2CA3FCu);
    ctx->pc = 0x2CA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA3F4u;
    // 0x2ca3f8: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CA3F4u, 0x2CA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA3FCu;
label_2ca3fc:
    // 0x2ca3fc: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2ca3fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2ca400: 0x8202000a  lb          $v0, 0xA($s0)
    ctx->pc = 0x2ca400u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2ca404: 0x504001fd  beql        $v0, $zero, . + 4 + (0x1FD << 2)
    ctx->pc = 0x2CA404u;
    {
        const bool branch_taken_0x2ca404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca404) {
            ctx->pc = 0x2CA408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA404u;
            // 0x2ca408: 0x3c0242fe  lui         $v0, 0x42FE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CABFCu;
            goto label_2cabfc;
        }
    }
    ctx->pc = 0x2CA40Cu;
    // 0x2ca40c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ca40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ca410:
    // 0x2ca410: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ca410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca414: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2CA414u;
    {
        const bool branch_taken_0x2ca414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ca414) {
            ctx->pc = 0x2CA418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA414u;
            // 0x2ca418: 0xc6040018  lwc1        $f4, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA4FCu;
            goto label_2ca4fc;
        }
    }
    ctx->pc = 0x2CA41Cu;
    // 0x2ca41c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2ca41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2ca420: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x2ca420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2ca424: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ca424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca428: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x2ca428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2ca42c: 0xc6050010  lwc1        $f5, 0x10($s0)
    ctx->pc = 0x2ca42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ca430: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca434: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x2ca434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x2ca438: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2ca438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2ca43c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca43cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca440: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2ca440u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca444: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ca444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ca448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca44c: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x2ca44cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x2ca450: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca454: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2ca454u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2ca458: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2ca458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca45c: 0x460518dc  madd.s      $f3, $f3, $f5
    ctx->pc = 0x2ca45cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x2ca460: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca464: 0x0  nop
    ctx->pc = 0x2ca464u;
    // NOP
    // 0x2ca468: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x2ca468u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x2ca46c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x2ca46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2ca470: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca474: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2ca474u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2ca478: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x2ca478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2ca47c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2ca47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca480: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2ca480u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2ca484: 0x4603081c  madd.s      $f0, $f1, $f3
    ctx->pc = 0x2ca484u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x2ca488: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2ca488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca48c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2ca48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca490: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2ca490u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2ca494: 0x4604081c  madd.s      $f0, $f1, $f4
    ctx->pc = 0x2ca494u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[4]));
    // 0x2ca498: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA498u;
    SET_GPR_U32(ctx, 31, 0x2CA4A0u);
    ctx->pc = 0x2CA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA498u;
    // 0x2ca49c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA498u, 0x2CA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA4A0u;
label_2ca4a0:
    // 0x2ca4a0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca4a4: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CA4A4u;
    SET_GPR_U32(ctx, 31, 0x2CA4ACu);
    ctx->pc = 0x2CA4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA4A4u;
    // 0x2ca4a8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CA4A4u, 0x2CA4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA4ACu;
label_2ca4ac:
    // 0x2ca4ac: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2ca4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2ca4b0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca4b4: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2ca4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2ca4b8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca4bc: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2ca4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca4c0: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca4c4: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca4c8: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca4cc: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2ca4ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca4d0: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2ca4d0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2ca4d4: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2ca4d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ca4d8: 0x0  nop
    ctx->pc = 0x2ca4d8u;
    // NOP
    // 0x2ca4dc: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2ca4dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2ca4e0: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2ca4e0u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2ca4e4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca4e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca4e8: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2ca4e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2ca4ec: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CA4ECu;
    SET_GPR_U32(ctx, 31, 0x2CA4F4u);
    ctx->pc = 0x2CA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA4ECu;
    // 0x2ca4f0: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CA4ECu, 0x2CA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA4F4u;
label_2ca4f4:
    // 0x2ca4f4: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x2CA4F4u;
    {
        const bool branch_taken_0x2ca4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca4f4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA4FCu;
label_2ca4fc:
    // 0x2ca4fc: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ca4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ca500: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca504: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x2ca504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2ca508: 0x27b1007c  addiu       $s1, $sp, 0x7C
    ctx->pc = 0x2ca508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2ca50c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca510: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2ca510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2ca514: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2ca514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2ca518: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca51c: 0x0  nop
    ctx->pc = 0x2ca51cu;
    // NOP
    // 0x2ca520: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2ca520u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2ca524: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ca524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ca528: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x2ca528u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2ca52c: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2ca52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ca530: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca534: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x2ca534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x2ca538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca53c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2ca53cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2ca540: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x2ca540u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2ca544: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x2ca544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca548: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2ca548u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2ca54c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2ca54cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca550: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca554: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ca554u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ca558: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA558u;
    SET_GPR_U32(ctx, 31, 0x2CA560u);
    ctx->pc = 0x2CA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA558u;
    // 0x2ca55c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA558u, 0x2CA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA560u;
label_2ca560:
    // 0x2ca560: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca564: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CA564u;
    SET_GPR_U32(ctx, 31, 0x2CA56Cu);
    ctx->pc = 0x2CA568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA564u;
    // 0x2ca568: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CA564u, 0x2CA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA56Cu;
label_2ca56c:
    // 0x2ca56c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2ca56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2ca570: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca574: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2ca574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2ca578: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca57c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2ca57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca580: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca584: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca588: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca58c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2ca58cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca590: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2ca590u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2ca594: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2ca594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ca598: 0x0  nop
    ctx->pc = 0x2ca598u;
    // NOP
    // 0x2ca59c: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2ca59cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2ca5a0: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2ca5a0u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2ca5a4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca5a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca5a8: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2ca5a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2ca5ac: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CA5ACu;
    SET_GPR_U32(ctx, 31, 0x2CA5B4u);
    ctx->pc = 0x2CA5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA5ACu;
    // 0x2ca5b0: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CA5ACu, 0x2CA5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA5B4u;
label_2ca5b4:
    // 0x2ca5b4: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x2CA5B4u;
    {
        const bool branch_taken_0x2ca5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca5b4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA5BCu;
label_2ca5bc:
    // 0x2ca5bc: 0xc0b2b20  jal         func_2CAC80
    ctx->pc = 0x2CA5BCu;
    SET_GPR_U32(ctx, 31, 0x2CA5C4u);
    ctx->pc = 0x2CA5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA5BCu;
    // 0x2ca5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAC80u, 0x2CA5BCu, 0x2CA5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA5C4u;
label_2ca5c4:
    // 0x2ca5c4: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x2CA5C4u;
    {
        const bool branch_taken_0x2ca5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca5c4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA5CCu;
label_2ca5cc:
    // 0x2ca5cc: 0x82030009  lb          $v1, 0x9($s0)
    ctx->pc = 0x2ca5ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2ca5d0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca5d4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca5d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca5d8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca5dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca5dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca5e0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2ca5e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca5e4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca5e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca5e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca5ec: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2ca5ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2ca5f0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2ca5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2ca5f4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2ca5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2ca5f8: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2ca5f8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2ca5fc: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2ca5fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2ca600: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca600u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca604: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca608: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CA608u;
    SET_GPR_U32(ctx, 31, 0x2CA610u);
    ctx->pc = 0x2CA60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA608u;
    // 0x2ca60c: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CA608u, 0x2CA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA610u;
label_2ca610:
    // 0x2ca610: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca614: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ca614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca618: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2ca618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca61c: 0x3c024332  lui         $v0, 0x4332
    ctx->pc = 0x2ca61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17202 << 16));
    // 0x2ca620: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca624: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2ca624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2ca628: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2ca628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2ca62c: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2ca62cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2ca630: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca634: 0x0  nop
    ctx->pc = 0x2ca634u;
    // NOP
    // 0x2ca638: 0x4600201d  msub.s      $f0, $f4, $f0
    ctx->pc = 0x2ca638u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2ca63c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ca63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ca640: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA640u;
    {
        const bool branch_taken_0x2ca640 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ca640) {
            ctx->pc = 0x2CA644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA640u;
            // 0x2ca644: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA658u;
            goto label_2ca658;
        }
    }
    ctx->pc = 0x2CA648u;
    // 0x2ca648: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca64c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca64cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca650: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA650u;
    {
        const bool branch_taken_0x2ca650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA650u;
        // 0x2ca654: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca650) {
            ctx->pc = 0x2CA670u;
            goto label_2ca670;
        }
    }
    ctx->pc = 0x2CA658u;
label_2ca658:
    // 0x2ca658: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ca658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ca65c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca65cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca660: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca660u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca664: 0x0  nop
    ctx->pc = 0x2ca664u;
    // NOP
    // 0x2ca668: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2ca668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2ca66c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2ca66cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2ca670:
    // 0x2ca670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca674: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA674u;
    SET_GPR_U32(ctx, 31, 0x2CA67Cu);
    ctx->pc = 0x2CA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA674u;
    // 0x2ca678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA674u, 0x2CA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA67Cu;
label_2ca67c:
    // 0x2ca67c: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x2CA67Cu;
    {
        const bool branch_taken_0x2ca67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca67c) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA684u;
label_2ca684:
    // 0x2ca684: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ca684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca688: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca68c: 0x106200f1  beq         $v1, $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x2CA68Cu;
    {
        const bool branch_taken_0x2ca68c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ca68c) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA694u;
    // 0x2ca694: 0x82030009  lb          $v1, 0x9($s0)
    ctx->pc = 0x2ca694u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2ca698: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca69c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca6a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca6a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca6a8: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2ca6a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca6ac: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca6b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca6b4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2ca6b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2ca6b8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2ca6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2ca6bc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2ca6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2ca6c0: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2ca6c0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2ca6c4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2ca6c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2ca6c8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca6c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca6cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca6d0: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CA6D0u;
    SET_GPR_U32(ctx, 31, 0x2CA6D8u);
    ctx->pc = 0x2CA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA6D0u;
    // 0x2ca6d4: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CA6D0u, 0x2CA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA6D8u;
label_2ca6d8:
    // 0x2ca6d8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca6dc: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ca6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca6e0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2ca6e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca6e4: 0x3c024332  lui         $v0, 0x4332
    ctx->pc = 0x2ca6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17202 << 16));
    // 0x2ca6e8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca6ec: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2ca6ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2ca6f0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2ca6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2ca6f4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2ca6f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2ca6f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca6f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca6fc: 0x0  nop
    ctx->pc = 0x2ca6fcu;
    // NOP
    // 0x2ca700: 0x4600201d  msub.s      $f0, $f4, $f0
    ctx->pc = 0x2ca700u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2ca704: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ca704u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ca708: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA708u;
    {
        const bool branch_taken_0x2ca708 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ca708) {
            ctx->pc = 0x2CA70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA708u;
            // 0x2ca70c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA720u;
            goto label_2ca720;
        }
    }
    ctx->pc = 0x2CA710u;
    // 0x2ca710: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca710u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca714: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca714u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA718u;
    {
        const bool branch_taken_0x2ca718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA718u;
        // 0x2ca71c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca718) {
            ctx->pc = 0x2CA738u;
            goto label_2ca738;
        }
    }
    ctx->pc = 0x2CA720u;
label_2ca720:
    // 0x2ca720: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ca720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ca724: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca728: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca728u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca72c: 0x0  nop
    ctx->pc = 0x2ca72cu;
    // NOP
    // 0x2ca730: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2ca730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2ca734: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2ca734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2ca738:
    // 0x2ca738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca73c: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA73Cu;
    SET_GPR_U32(ctx, 31, 0x2CA744u);
    ctx->pc = 0x2CA740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA73Cu;
    // 0x2ca740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA73Cu, 0x2CA744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA744u;
label_2ca744:
    // 0x2ca744: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2ca744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca748: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2ca748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2ca74c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca750: 0x27b20068  addiu       $s2, $sp, 0x68
    ctx->pc = 0x2ca750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2ca754: 0x27b1006c  addiu       $s1, $sp, 0x6C
    ctx->pc = 0x2ca754u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2ca758: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca75c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2ca75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2ca760: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2ca760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2ca764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca768: 0x0  nop
    ctx->pc = 0x2ca768u;
    // NOP
    // 0x2ca76c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2ca76cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2ca770: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2ca770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2ca774: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca778: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2ca778u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2ca77c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2ca77cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2ca780: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2ca780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca784: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2ca784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2ca788: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2ca788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca78c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2ca78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca790: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2ca790u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2ca794: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA794u;
    SET_GPR_U32(ctx, 31, 0x2CA79Cu);
    ctx->pc = 0x2CA798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA794u;
    // 0x2ca798: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA794u, 0x2CA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA79Cu;
label_2ca79c:
    // 0x2ca79c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca7a0: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CA7A0u;
    SET_GPR_U32(ctx, 31, 0x2CA7A8u);
    ctx->pc = 0x2CA7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA7A0u;
    // 0x2ca7a4: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CA7A0u, 0x2CA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA7A8u;
label_2ca7a8:
    // 0x2ca7a8: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2ca7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2ca7ac: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca7b0: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2ca7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2ca7b4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca7b8: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2ca7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca7bc: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca7c0: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca7c4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca7c8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2ca7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca7cc: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2ca7ccu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2ca7d0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2ca7d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ca7d4: 0x0  nop
    ctx->pc = 0x2ca7d4u;
    // NOP
    // 0x2ca7d8: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2ca7d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2ca7dc: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2ca7dcu;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2ca7e0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca7e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca7e4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2ca7e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2ca7e8: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CA7E8u;
    SET_GPR_U32(ctx, 31, 0x2CA7F0u);
    ctx->pc = 0x2CA7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA7E8u;
    // 0x2ca7ec: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CA7E8u, 0x2CA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA7F0u;
label_2ca7f0:
    // 0x2ca7f0: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2CA7F0u;
    {
        const bool branch_taken_0x2ca7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca7f0) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA7F8u;
label_2ca7f8:
    // 0x2ca7f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ca7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca7fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca800: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2CA800u;
    {
        const bool branch_taken_0x2ca800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ca800) {
            ctx->pc = 0x2CA804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA800u;
            // 0x2ca804: 0x82030009  lb          $v1, 0x9($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA8DCu;
            goto label_2ca8dc;
        }
    }
    ctx->pc = 0x2CA808u;
    // 0x2ca808: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca80c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ca80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ca810: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca814: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x2ca814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2ca818: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x2ca818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2ca81c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca820: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2ca820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2ca824: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ca824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ca828: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca82c: 0x0  nop
    ctx->pc = 0x2ca82cu;
    // NOP
    // 0x2ca830: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2ca830u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2ca834: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ca834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ca838: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x2ca838u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ca83c: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2ca83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ca840: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca844: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2ca844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2ca848: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca84c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2ca84cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2ca850: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x2ca850u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2ca854: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x2ca854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca858: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2ca858u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2ca85c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2ca85cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca860: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca864: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ca864u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ca868: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA868u;
    SET_GPR_U32(ctx, 31, 0x2CA870u);
    ctx->pc = 0x2CA86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA868u;
    // 0x2ca86c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA868u, 0x2CA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA870u;
label_2ca870:
    // 0x2ca870: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca874: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CA874u;
    SET_GPR_U32(ctx, 31, 0x2CA87Cu);
    ctx->pc = 0x2CA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA874u;
    // 0x2ca878: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CA874u, 0x2CA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA87Cu;
label_2ca87c:
    // 0x2ca87c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2ca87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2ca880: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca884: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2ca884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2ca888: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca88c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2ca88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ca890: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2ca890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ca894: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2ca894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2ca898: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca89c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2ca89cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca8a0: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2ca8a0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2ca8a4: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2ca8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2ca8a8: 0x0  nop
    ctx->pc = 0x2ca8a8u;
    // NOP
    // 0x2ca8ac: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2ca8acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2ca8b0: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2ca8b0u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2ca8b4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca8b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca8b8: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2ca8b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2ca8bc: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CA8BCu;
    SET_GPR_U32(ctx, 31, 0x2CA8C4u);
    ctx->pc = 0x2CA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA8BCu;
    // 0x2ca8c0: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CA8BCu, 0x2CA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA8C4u;
label_2ca8c4:
    // 0x2ca8c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca8c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca8cc: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA8CCu;
    SET_GPR_U32(ctx, 31, 0x2CA8D4u);
    ctx->pc = 0x2CA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA8CCu;
    // 0x2ca8d0: 0x240600e5  addiu       $a2, $zero, 0xE5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA8CCu, 0x2CA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA8D4u;
label_2ca8d4:
    // 0x2ca8d4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2CA8D4u;
    {
        const bool branch_taken_0x2ca8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca8d4) {
            ctx->pc = 0x2CAA54u;
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CA8DCu;
label_2ca8dc:
    // 0x2ca8dc: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2ca8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2ca8e0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca8e4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca8e8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca8e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca8ec: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2ca8ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca8f0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2ca8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2ca8f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca8f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca8f8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2ca8f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2ca8fc: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2ca8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2ca900: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2ca900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2ca904: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2ca904u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2ca908: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2ca908u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2ca90c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2ca90cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2ca910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ca910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ca914: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CA914u;
    SET_GPR_U32(ctx, 31, 0x2CA91Cu);
    ctx->pc = 0x2CA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA914u;
    // 0x2ca918: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CA914u, 0x2CA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA91Cu;
label_2ca91c:
    // 0x2ca91c: 0x3c024218  lui         $v0, 0x4218
    ctx->pc = 0x2ca91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16920 << 16));
    // 0x2ca920: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ca920u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca924: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2ca924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca928: 0x3c02433f  lui         $v0, 0x433F
    ctx->pc = 0x2ca928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17215 << 16));
    // 0x2ca92c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca92cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca930: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2ca930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2ca934: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2ca934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2ca938: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2ca938u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2ca93c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2ca93cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca940: 0x0  nop
    ctx->pc = 0x2ca940u;
    // NOP
    // 0x2ca944: 0x4600201d  msub.s      $f0, $f4, $f0
    ctx->pc = 0x2ca944u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2ca948: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ca948u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ca94c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA94Cu;
    {
        const bool branch_taken_0x2ca94c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ca94c) {
            ctx->pc = 0x2CA950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA94Cu;
            // 0x2ca950: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA964u;
            goto label_2ca964;
        }
    }
    ctx->pc = 0x2CA954u;
    // 0x2ca954: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca954u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca958: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca958u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca95c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA95Cu;
    {
        const bool branch_taken_0x2ca95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA95Cu;
        // 0x2ca960: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca95c) {
            ctx->pc = 0x2CA97Cu;
            goto label_2ca97c;
        }
    }
    ctx->pc = 0x2CA964u;
label_2ca964:
    // 0x2ca964: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ca964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ca968: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2ca968u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2ca96c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2ca96cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2ca970: 0x0  nop
    ctx->pc = 0x2ca970u;
    // NOP
    // 0x2ca974: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2ca974u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2ca978: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2ca978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2ca97c:
    // 0x2ca97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca980: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CA980u;
    SET_GPR_U32(ctx, 31, 0x2CA988u);
    ctx->pc = 0x2CA984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA980u;
    // 0x2ca984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CA980u, 0x2CA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA988u;
label_2ca988:
    // 0x2ca988: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2ca988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2ca98c: 0x27b20048  addiu       $s2, $sp, 0x48
    ctx->pc = 0x2ca98cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2ca990: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2ca990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2ca994: 0x27b1004c  addiu       $s1, $sp, 0x4C
    ctx->pc = 0x2ca994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2ca998: 0xc6050010  lwc1        $f5, 0x10($s0)
    ctx->pc = 0x2ca998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2ca99c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca9a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ca9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ca9a4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2ca9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2ca9a8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2ca9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2ca9ac: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2ca9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca9b0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2ca9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2ca9b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ca9b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ca9b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2ca9b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ca9bc: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x2ca9bcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x2ca9c0: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2ca9c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2ca9c4: 0x4605189c  madd.s      $f2, $f3, $f5
    ctx->pc = 0x2ca9c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x2ca9c8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2ca9c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2ca9cc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x2ca9ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2ca9d0: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2ca9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca9d4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2ca9d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2ca9d8: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2ca9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2ca9dc: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2ca9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca9e0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2ca9e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2ca9e4: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x2ca9e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x2ca9e8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2ca9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ca9ec: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2ca9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ca9f0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2ca9f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2ca9f4: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x2ca9f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2ca9f8: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CA9F8u;
    SET_GPR_U32(ctx, 31, 0x2CAA00u);
    ctx->pc = 0x2CA9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA9F8u;
    // 0x2ca9fc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CA9F8u, 0x2CAA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAA00u;
label_2caa00:
    // 0x2caa00: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2caa00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2caa04: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2CAA04u;
    SET_GPR_U32(ctx, 31, 0x2CAA0Cu);
    ctx->pc = 0x2CAA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAA04u;
    // 0x2caa08: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2CAA04u, 0x2CAA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAA0Cu;
label_2caa0c:
    // 0x2caa0c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2caa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2caa10: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2caa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2caa14: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2caa14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2caa18: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2caa18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2caa1c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2caa1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2caa20: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2caa20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2caa24: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2caa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2caa28: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2caa28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2caa2c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2caa2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2caa30: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2caa30u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2caa34: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2caa34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2caa38: 0x0  nop
    ctx->pc = 0x2caa38u;
    // NOP
    // 0x2caa3c: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2caa3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2caa40: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2caa40u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2caa44: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2caa44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2caa48: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2caa48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2caa4c: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2CAA4Cu;
    SET_GPR_U32(ctx, 31, 0x2CAA54u);
    ctx->pc = 0x2CAA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAA4Cu;
    // 0x2caa50: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2CAA4Cu, 0x2CAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAA54u;
label_2caa54:
    // 0x2caa54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2caa54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2caa58:
    // 0x2caa58: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2caa58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2caa5c: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2caa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2caa60: 0x82020009  lb          $v0, 0x9($s0)
    ctx->pc = 0x2caa60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2caa64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2caa64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2caa68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2caa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2caa6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2caa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2caa70: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2caa70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2caa74: 0x50200001  beql        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CAA74u;
    {
        const bool branch_taken_0x2caa74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2caa74) {
            ctx->pc = 0x2CAA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAA74u;
            // 0x2caa78: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAA7Cu;
            goto label_2caa7c;
        }
    }
    ctx->pc = 0x2CAA7Cu;
label_2caa7c:
    // 0x2caa7c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2CAA7Cu;
    {
        const bool branch_taken_0x2caa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAA7Cu;
        // 0x2caa80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caa7c) {
            ctx->pc = 0x2CAC68u;
            goto label_2cac68;
        }
    }
    ctx->pc = 0x2CAA84u;
label_2caa84:
    // 0x2caa84: 0x82020009  lb          $v0, 0x9($s0)
    ctx->pc = 0x2caa84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2caa88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2caa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2caa8c: 0x1000fdf0  b           . + 4 + (-0x210 << 2)
    ctx->pc = 0x2CAA8Cu;
    {
        const bool branch_taken_0x2caa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAA8Cu;
        // 0x2caa90: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caa8c) {
            ctx->pc = 0x2CA250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ca250;
        }
    }
    ctx->pc = 0x2CAA94u;
label_2caa94:
    // 0x2caa94: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2caa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2caa98: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2caa98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2caa9c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2caa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2caaa0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2caaa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2caaa4: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2caaa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2caaa8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2caaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2caaac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2caaacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2caab0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2caab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2caab4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2caab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2caab8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2caab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2caabc: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2caabcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2caac0: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2caac0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2caac4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2caac4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2caac8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2caac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2caacc: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CAACCu;
    SET_GPR_U32(ctx, 31, 0x2CAAD4u);
    ctx->pc = 0x2CAAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAACCu;
    // 0x2caad0: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CAACCu, 0x2CAAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAAD4u;
label_2caad4:
    // 0x2caad4: 0x3c0242a6  lui         $v0, 0x42A6
    ctx->pc = 0x2caad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17062 << 16));
    // 0x2caad8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2caad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2caadc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2caadcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2caae0: 0x3c024312  lui         $v0, 0x4312
    ctx->pc = 0x2caae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17170 << 16));
    // 0x2caae4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2caae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2caae8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2caae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2caaec: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2caaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2caaf0: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2caaf0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2caaf4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2caaf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2caaf8: 0x0  nop
    ctx->pc = 0x2caaf8u;
    // NOP
    // 0x2caafc: 0x4600201d  msub.s      $f0, $f4, $f0
    ctx->pc = 0x2caafcu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2cab00: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cab00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cab04: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CAB04u;
    {
        const bool branch_taken_0x2cab04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cab04) {
            ctx->pc = 0x2CAB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAB04u;
            // 0x2cab08: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAB1Cu;
            goto label_2cab1c;
        }
    }
    ctx->pc = 0x2CAB0Cu;
    // 0x2cab0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cab0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cab10: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cab10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cab14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CAB14u;
    {
        const bool branch_taken_0x2cab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAB14u;
        // 0x2cab18: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cab14) {
            ctx->pc = 0x2CAB34u;
            goto label_2cab34;
        }
    }
    ctx->pc = 0x2CAB1Cu;
label_2cab1c:
    // 0x2cab1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2cab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2cab20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cab20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cab24: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cab24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cab28: 0x0  nop
    ctx->pc = 0x2cab28u;
    // NOP
    // 0x2cab2c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2cab2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2cab30: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2cab30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2cab34:
    // 0x2cab34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cab34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cab38: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CAB38u;
    SET_GPR_U32(ctx, 31, 0x2CAB40u);
    ctx->pc = 0x2CAB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAB38u;
    // 0x2cab3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CAB38u, 0x2CAB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAB40u;
label_2cab40:
    // 0x2cab40: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2CAB40u;
    {
        const bool branch_taken_0x2cab40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cab40) {
            ctx->pc = 0x2CAA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CAB48u;
label_2cab48:
    // 0x2cab48: 0x3c02428c  lui         $v0, 0x428C
    ctx->pc = 0x2cab48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17036 << 16));
    // 0x2cab4c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cab4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cab50: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cab50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cab54: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cab54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cab58: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2cab58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2cab5c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2cab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2cab60: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cab60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cab64: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2cab64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2cab68: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2cab68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2cab6c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2cab6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2cab70: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2cab70u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2cab74: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2cab74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2cab78: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2cab78u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2cab7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cab7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cab80: 0xc047466  jal         func_11D198
    ctx->pc = 0x2CAB80u;
    SET_GPR_U32(ctx, 31, 0x2CAB88u);
    ctx->pc = 0x2CAB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAB80u;
    // 0x2cab84: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2CAB80u, 0x2CAB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAB88u;
label_2cab88:
    // 0x2cab88: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x2cab88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x2cab8c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2cab8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2cab90: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2cab90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cab94: 0x3c02430d  lui         $v0, 0x430D
    ctx->pc = 0x2cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17165 << 16));
    // 0x2cab98: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cab98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cab9c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2cab9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2caba0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2caba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2caba4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2caba4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2caba8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2caba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cabac: 0x0  nop
    ctx->pc = 0x2cabacu;
    // NOP
    // 0x2cabb0: 0x4600201d  msub.s      $f0, $f4, $f0
    ctx->pc = 0x2cabb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x2cabb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cabb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cabb8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CABB8u;
    {
        const bool branch_taken_0x2cabb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cabb8) {
            ctx->pc = 0x2CABBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CABB8u;
            // 0x2cabbc: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CABD0u;
            goto label_2cabd0;
        }
    }
    ctx->pc = 0x2CABC0u;
    // 0x2cabc0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cabc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cabc4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cabc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cabc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CABC8u;
    {
        const bool branch_taken_0x2cabc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CABC8u;
        // 0x2cabcc: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cabc8) {
            ctx->pc = 0x2CABE8u;
            goto label_2cabe8;
        }
    }
    ctx->pc = 0x2CABD0u;
label_2cabd0:
    // 0x2cabd0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2cabd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2cabd4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cabd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cabd8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cabd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cabdc: 0x0  nop
    ctx->pc = 0x2cabdcu;
    // NOP
    // 0x2cabe0: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2cabe0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2cabe4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2cabe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2cabe8:
    // 0x2cabe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cabe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cabec: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CABECu;
    SET_GPR_U32(ctx, 31, 0x2CABF4u);
    ctx->pc = 0x2CABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CABECu;
    // 0x2cabf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CABECu, 0x2CABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CABF4u;
label_2cabf4:
    // 0x2cabf4: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x2CABF4u;
    {
        const bool branch_taken_0x2cabf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cabf4) {
            ctx->pc = 0x2CAA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2caa54;
        }
    }
    ctx->pc = 0x2CABFCu;
label_2cabfc:
    // 0x2cabfc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cabfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cac00: 0xc6040010  lwc1        $f4, 0x10($s0)
    ctx->pc = 0x2cac00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2cac04: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x2cac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x2cac08: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cac08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cac0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2cac0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cac10: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cac10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cac14: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2cac14u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2cac18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cac18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cac1c: 0x4604185d  msub.s      $f1, $f3, $f4
    ctx->pc = 0x2cac1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2cac20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2cac20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cac24: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CAC24u;
    {
        const bool branch_taken_0x2cac24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cac24) {
            ctx->pc = 0x2CAC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAC24u;
            // 0x2cac28: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAC3Cu;
            goto label_2cac3c;
        }
    }
    ctx->pc = 0x2CAC2Cu;
    // 0x2cac2c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cac2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cac30: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cac30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cac34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CAC34u;
    {
        const bool branch_taken_0x2cac34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC34u;
        // 0x2cac38: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac34) {
            ctx->pc = 0x2CAC54u;
            goto label_2cac54;
        }
    }
    ctx->pc = 0x2CAC3Cu;
label_2cac3c:
    // 0x2cac3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2cac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2cac40: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cac40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cac44: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2cac44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2cac48: 0x0  nop
    ctx->pc = 0x2cac48u;
    // NOP
    // 0x2cac4c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2cac4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2cac50: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2cac50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2cac54:
    // 0x2cac54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cac54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cac58: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2CAC58u;
    SET_GPR_U32(ctx, 31, 0x2CAC60u);
    ctx->pc = 0x2CAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC58u;
    // 0x2cac5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2CAC58u, 0x2CAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAC60u;
label_2cac60:
    // 0x2cac60: 0x1000fdeb  b           . + 4 + (-0x215 << 2)
    ctx->pc = 0x2CAC60u;
    {
        const bool branch_taken_0x2cac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC60u;
        // 0x2cac64: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac60) {
            ctx->pc = 0x2CA410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ca410;
        }
    }
    ctx->pc = 0x2CAC68u;
label_2cac68:
    // 0x2cac68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cac68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cac6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cac6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cac70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cac70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cac74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cac74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cac78: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC78u;
        // 0x2cac7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAC80u;
}
