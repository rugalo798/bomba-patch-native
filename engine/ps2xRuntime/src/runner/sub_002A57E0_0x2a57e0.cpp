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

// Function: sub_002A57E0
// Address: 0x2a57e0 - 0x2a6290
void sub_002A57E0_0x2a57e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A57E0_0x2a57e0");
#endif

    switch (ctx->pc) {
        case 0x2a581cu: goto label_2a581c;
        case 0x2a5840u: goto label_2a5840;
        case 0x2a5868u: goto label_2a5868;
        case 0x2a58bcu: goto label_2a58bc;
        case 0x2a58f0u: goto label_2a58f0;
        case 0x2a5994u: goto label_2a5994;
        case 0x2a5a00u: goto label_2a5a00;
        case 0x2a5a14u: goto label_2a5a14;
        case 0x2a5a60u: goto label_2a5a60;
        case 0x2a5aa0u: goto label_2a5aa0;
        case 0x2a5ad0u: goto label_2a5ad0;
        case 0x2a5ad8u: goto label_2a5ad8;
        case 0x2a5b64u: goto label_2a5b64;
        case 0x2a5b6cu: goto label_2a5b6c;
        case 0x2a5b88u: goto label_2a5b88;
        case 0x2a5b90u: goto label_2a5b90;
        case 0x2a5ce8u: goto label_2a5ce8;
        case 0x2a5e2cu: goto label_2a5e2c;
        case 0x2a5e50u: goto label_2a5e50;
        case 0x2a5e6cu: goto label_2a5e6c;
        case 0x2a5e98u: goto label_2a5e98;
        case 0x2a5eb8u: goto label_2a5eb8;
        case 0x2a5ebcu: goto label_2a5ebc;
        case 0x2a5ff4u: goto label_2a5ff4;
        case 0x2a6078u: goto label_2a6078;
        case 0x2a60a4u: goto label_2a60a4;
        case 0x2a60c4u: goto label_2a60c4;
        case 0x2a60c8u: goto label_2a60c8;
        case 0x2a6130u: goto label_2a6130;
        case 0x2a6144u: goto label_2a6144;
        case 0x2a6158u: goto label_2a6158;
        case 0x2a61d8u: goto label_2a61d8;
        case 0x2a61f4u: goto label_2a61f4;
        case 0x2a6234u: goto label_2a6234;
        case 0x2a623cu: goto label_2a623c;
        case 0x2a6244u: goto label_2a6244;
        case 0x2a624cu: goto label_2a624c;
        case 0x2a6254u: goto label_2a6254;
        case 0x2a625cu: goto label_2a625c;
        case 0x2a6264u: goto label_2a6264;
        default: break;
    }

    ctx->pc = 0x2a57e0u;

    // 0x2a57e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2a57e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2a57e4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a57e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a57e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a57e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a57ec: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x2a57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a57f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a57f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a57f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a57f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a57f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a57f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a57fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a57fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5800: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a5800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a5804: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a5804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5808: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2a5808u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2a580c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a580cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5810: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a5810u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a5814: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A5814u;
    {
        const bool branch_taken_0x2a5814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5814u;
        // 0x2a5818: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5814) {
            ctx->pc = 0x2A5838u;
            goto label_2a5838;
        }
    }
    ctx->pc = 0x2A581Cu;
label_2a581c:
    // 0x2a581c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2a581cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a5820: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2a5820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2a5824: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2a5824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2a5828: 0x0  nop
    ctx->pc = 0x2a5828u;
    // NOP
    // 0x2a582c: 0x0  nop
    ctx->pc = 0x2a582cu;
    // NOP
    // 0x2a5830: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A5830u;
    {
        const bool branch_taken_0x2a5830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5830) {
            ctx->pc = 0x2A581Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a581c;
        }
    }
    ctx->pc = 0x2A5838u;
label_2a5838:
    // 0x2a5838: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A5838u;
    SET_GPR_U32(ctx, 31, 0x2A5840u);
    ctx->pc = 0x2A583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5838u;
    // 0x2a583c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A5838u, 0x2A5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5840u;
label_2a5840:
    // 0x2a5840: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5840u;
    {
        const bool branch_taken_0x2a5840 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5840) {
            ctx->pc = 0x2A5844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5840u;
            // 0x2a5844: 0xa3809fdc  sb          $zero, -0x6024($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942684), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5848u;
            goto label_2a5848;
        }
    }
    ctx->pc = 0x2A5848u;
label_2a5848:
    // 0x2a5848: 0x83829fdc  lb          $v0, -0x6024($gp)
    ctx->pc = 0x2a5848u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942684)));
    // 0x2a584c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5850: 0x504300c4  beql        $v0, $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x2A5850u;
    {
        const bool branch_taken_0x2a5850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a5850) {
            ctx->pc = 0x2A5854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5850u;
            // 0x2a5854: 0x8f829ff4  lw          $v0, -0x600C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942708)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5B64u;
            goto label_2a5b64;
        }
    }
    ctx->pc = 0x2A5858u;
    // 0x2a5858: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5858u;
    {
        const bool branch_taken_0x2a5858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5858) {
            ctx->pc = 0x2A585Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5858u;
            // 0x2a585c: 0x11143c  dsll32      $v0, $s1, 16 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5868u;
            goto label_2a5868;
        }
    }
    ctx->pc = 0x2A5860u;
    // 0x2a5860: 0x10000274  b           . + 4 + (0x274 << 2)
    ctx->pc = 0x2A5860u;
    {
        const bool branch_taken_0x2a5860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5860) {
            ctx->pc = 0x2A6234u;
            goto label_2a6234;
        }
    }
    ctx->pc = 0x2A5868u;
label_2a5868:
    // 0x2a5868: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a5868u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a586c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A586Cu;
    {
        const bool branch_taken_0x2a586c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a586c) {
            ctx->pc = 0x2A5878u;
            goto label_2a5878;
        }
    }
    ctx->pc = 0x2A5874u;
    // 0x2a5874: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a5874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5878:
    // 0x2a5878: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a5878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a587c: 0x3c024658  lui         $v0, 0x4658
    ctx->pc = 0x2a587cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18008 << 16));
    // 0x2a5880: 0x34466400  ori         $a2, $v0, 0x6400
    ctx->pc = 0x2a5880u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a5884: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2a5884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2a5888: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a5888u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a588c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2a588cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2a5890: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a5890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a5894: 0x3c05c410  lui         $a1, 0xC410
    ctx->pc = 0x2a5894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50192 << 16));
    // 0x2a5898: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a589c: 0xac4523e4  sw          $a1, 0x23E4($v0)
    ctx->pc = 0x2a589cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C23E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23E4u, _value); } while (0);
    // 0x2a58a0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2a58a0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a58a4: 0x0  nop
    ctx->pc = 0x2a58a4u;
    // NOP
    // 0x2a58a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a58a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a58ac: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A58ACu;
    {
        const bool branch_taken_0x2a58ac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2A58B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58ACu;
        // 0x2a58b0: 0xe46023e0  swc1        $f0, 0x23E0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 9184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a58ac) {
            ctx->pc = 0x2A58BCu;
            goto label_2a58bc;
        }
    }
    ctx->pc = 0x2A58B4u;
    // 0x2a58b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A58B4u;
    {
        const bool branch_taken_0x2a58b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58B4u;
        // 0x2a58b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a58b4) {
            ctx->pc = 0x2A58C0u;
            goto label_2a58c0;
        }
    }
    ctx->pc = 0x2A58BCu;
label_2a58bc:
    // 0x2a58bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a58c0:
    // 0x2a58c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a58c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a58c4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a58c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a58c8: 0x248423e0  addiu       $a0, $a0, 0x23E0
    ctx->pc = 0x2a58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9184));
    // 0x2a58cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a58ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a58d0: 0x3c02446a  lui         $v0, 0x446A
    ctx->pc = 0x2a58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17514 << 16));
    // 0x2a58d4: 0x3443c000  ori         $v1, $v0, 0xC000
    ctx->pc = 0x2a58d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a58d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a58dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a58dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a58e0: 0x0  nop
    ctx->pc = 0x2a58e0u;
    // NOP
    // 0x2a58e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a58e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a58e8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A58E8u;
    SET_GPR_U32(ctx, 31, 0x2A58F0u);
    ctx->pc = 0x2A58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A58E8u;
    // 0x2a58ec: 0xe44023e8  swc1        $f0, 0x23E8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 9192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A58E8u, 0x2A58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A58F0u;
label_2a58f0:
    // 0x2a58f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a58f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a58f4: 0xc44123e0  lwc1        $f1, 0x23E0($v0)
    ctx->pc = 0x2a58f4u;
    { uint32_t bits = FAST_READ32(0x5C23E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a58f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a58f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a58fc: 0x0  nop
    ctx->pc = 0x2a58fcu;
    // NOP
    // 0x2a5900: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5904: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5904u;
    {
        const bool branch_taken_0x2a5904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5904) {
            ctx->pc = 0x2A5908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5904u;
            // 0x2a5908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5910u;
            goto label_2a5910;
        }
    }
    ctx->pc = 0x2A590Cu;
    // 0x2a590c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a590cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5910:
    // 0x2a5910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5914: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2a5914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a5918: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2a5918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a591c: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2a591cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2a5920: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2a5920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a5924: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2a5924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2a5928: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a5928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a592c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a592cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5930: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a5930u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5934: 0xc44123e8  lwc1        $f1, 0x23E8($v0)
    ctx->pc = 0x2a5934u;
    { uint32_t bits = FAST_READ32(0x5C23E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5938: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2a5938u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2a593c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2a593cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2a5940: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5944: 0x0  nop
    ctx->pc = 0x2a5944u;
    // NOP
    // 0x2a5948: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a594c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A594Cu;
    {
        const bool branch_taken_0x2a594c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a594c) {
            ctx->pc = 0x2A5950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A594Cu;
            // 0x2a5950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5958u;
            goto label_2a5958;
        }
    }
    ctx->pc = 0x2A5954u;
    // 0x2a5954: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a5954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5958:
    // 0x2a5958: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a595c: 0x3c034589  lui         $v1, 0x4589
    ctx->pc = 0x2a595cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17801 << 16));
    // 0x2a5960: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2a5960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2a5964: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2a5964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a5968: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a5968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a596c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2a596cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2a5970: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2a5970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a5974: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5974u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5978: 0x0  nop
    ctx->pc = 0x2a5978u;
    // NOP
    // 0x2a597c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2a597cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2a5980: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5984: 0x0  nop
    ctx->pc = 0x2a5984u;
    // NOP
    // 0x2a5988: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a5988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a598c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A598Cu;
    SET_GPR_U32(ctx, 31, 0x2A5994u);
    ctx->pc = 0x2A5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A598Cu;
    // 0x2a5990: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A598Cu, 0x2A5994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5994u;
label_2a5994:
    // 0x2a5994: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5998: 0xc44123e0  lwc1        $f1, 0x23E0($v0)
    ctx->pc = 0x2a5998u;
    { uint32_t bits = FAST_READ32(0x5C23E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a599c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a599cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a59a0: 0x0  nop
    ctx->pc = 0x2a59a0u;
    // NOP
    // 0x2a59a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a59a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a59a8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A59A8u;
    {
        const bool branch_taken_0x2a59a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a59a8) {
            ctx->pc = 0x2A59ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A59A8u;
            // 0x2a59ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A59B4u;
            goto label_2a59b4;
        }
    }
    ctx->pc = 0x2A59B0u;
    // 0x2a59b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a59b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a59b4:
    // 0x2a59b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a59b8: 0xc44123e8  lwc1        $f1, 0x23E8($v0)
    ctx->pc = 0x2a59b8u;
    { uint32_t bits = FAST_READ32(0x5C23E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a59bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a59bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a59c0: 0x0  nop
    ctx->pc = 0x2a59c0u;
    // NOP
    // 0x2a59c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a59c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a59c8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A59C8u;
    {
        const bool branch_taken_0x2a59c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a59c8) {
            ctx->pc = 0x2A59CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A59C8u;
            // 0x2a59cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A59D4u;
            goto label_2a59d4;
        }
    }
    ctx->pc = 0x2A59D0u;
    // 0x2a59d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a59d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a59d4:
    // 0x2a59d4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2a59d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a59d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a59d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a59dc: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2a59dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2a59e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a59e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a59e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2a59e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a59e8: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x2a59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x2a59ec: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x2a59ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x2a59f0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2a59f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2a59f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a59f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a59f8: 0xc067f08  jal         func_19FC20
    ctx->pc = 0x2A59F8u;
    SET_GPR_U32(ctx, 31, 0x2A5A00u);
    ctx->pc = 0x2A59FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A59F8u;
    // 0x2a59fc: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC20u, 0x2A59F8u, 0x2A5A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A00u;
label_2a5a00:
    // 0x2a5a00: 0x3c0243b2  lui         $v0, 0x43B2
    ctx->pc = 0x2a5a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17330 << 16));
    // 0x2a5a04: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a5a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a5a08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a5a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a5a0c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A5A0Cu;
    SET_GPR_U32(ctx, 31, 0x2A5A14u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A5A0Cu, 0x2A5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A14u;
label_2a5a14:
    // 0x2a5a14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a18: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a5a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a1c: 0xc44423e0  lwc1        $f4, 0x23E0($v0)
    ctx->pc = 0x2a5a1cu;
    { uint32_t bits = FAST_READ32(0x5C23E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a5a20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a5a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a24: 0xc7a50070  lwc1        $f5, 0x70($sp)
    ctx->pc = 0x2a5a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a5a28: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x2a5a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a5a2c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a5a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5a30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a34: 0xc44223e4  lwc1        $f2, 0x23E4($v0)
    ctx->pc = 0x2a5a34u;
    { uint32_t bits = FAST_READ32(0x5C23E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5a38: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x2a5a38u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x2a5a3c: 0xe48423c0  swc1        $f4, 0x23C0($a0)
    ctx->pc = 0x2a5a3cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23C0u, _value); } while (0); }
    // 0x2a5a40: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a44: 0xc44023e8  lwc1        $f0, 0x23E8($v0)
    ctx->pc = 0x2a5a44u;
    { uint32_t bits = FAST_READ32(0x5C23E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5a48: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2a5a48u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a5a4c: 0xe46223c4  swc1        $f2, 0x23C4($v1)
    ctx->pc = 0x2a5a4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23C4u, _value); } while (0); }
    // 0x2a5a50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a5a50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a5a54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a58: 0xc067f04  jal         func_19FC10
    ctx->pc = 0x2A5A58u;
    SET_GPR_U32(ctx, 31, 0x2A5A60u);
    ctx->pc = 0x2A5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A58u;
    // 0x2a5a5c: 0xe44023c8  swc1        $f0, 0x23C8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 9160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC10u, 0x2A5A58u, 0x2A5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A60u;
label_2a5a60:
    // 0x2a5a60: 0x3c024265  lui         $v0, 0x4265
    ctx->pc = 0x2a5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16997 << 16));
    // 0x2a5a64: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a68: 0x34442ee0  ori         $a0, $v0, 0x2EE0
    ctx->pc = 0x2a5a68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12000);
    // 0x2a5a6c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a5a6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a5a70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5a74: 0xc46123c8  lwc1        $f1, 0x23C8($v1)
    ctx->pc = 0x2a5a74u;
    { uint32_t bits = FAST_READ32(0x5C23C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5a78: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2a5a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2a5a7c: 0xe7809fe8  swc1        $f0, -0x6018($gp)
    ctx->pc = 0x2a5a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942696), bits); }
    // 0x2a5a80: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x2a5a80u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x2a5a84: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5a84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5a88: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a5a88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a5a8c: 0xc44023c0  lwc1        $f0, 0x23C0($v0)
    ctx->pc = 0x2a5a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 9152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5a90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5a90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5a94: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2a5a94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2a5a98: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x2A5A98u;
    SET_GPR_U32(ctx, 31, 0x2A5AA0u);
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x2A5A98u, 0x2A5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5AA0u;
label_2a5aa0:
    // 0x2a5aa0: 0xa7829fe0  sh          $v0, -0x6020($gp)
    ctx->pc = 0x2a5aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942688), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a5aa4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5aa8: 0xc44123c4  lwc1        $f1, 0x23C4($v0)
    ctx->pc = 0x2a5aa8u;
    { uint32_t bits = FAST_READ32(0x5C23C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5aac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5ab0: 0xc44023c0  lwc1        $f0, 0x23C0($v0)
    ctx->pc = 0x2a5ab0u;
    { uint32_t bits = FAST_READ32(0x5C23C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5ab4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2a5ab4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2a5ab8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5ab8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2a5abc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5abcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5ac0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x2a5ac0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a5ac4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2a5ac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2a5ac8: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x2A5AC8u;
    SET_GPR_U32(ctx, 31, 0x2A5AD0u);
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x2A5AC8u, 0x2A5AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5AD0u;
label_2a5ad0:
    // 0x2a5ad0: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5AD0u;
    SET_GPR_U32(ctx, 31, 0x2A5AD8u);
    ctx->pc = 0x2A5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5AD0u;
    // 0x2a5ad4: 0xa7829fe4  sh          $v0, -0x601C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942692), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5AD0u, 0x2A5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5AD8u;
label_2a5ad8:
    // 0x2a5ad8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5adc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a5ae0: 0xc44423c0  lwc1        $f4, 0x23C0($v0)
    ctx->pc = 0x2a5ae0u;
    { uint32_t bits = FAST_READ32(0x5C23C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a5ae4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a5ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a5ae8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a5ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2a5aec: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a5aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a5af0: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a5af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2a5af4: 0xaf809ff4  sw          $zero, -0x600C($gp)
    ctx->pc = 0x2a5af4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942708), GPR_U32(ctx, 0));
    // 0x2a5af8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5afc: 0xc44323c4  lwc1        $f3, 0x23C4($v0)
    ctx->pc = 0x2a5afcu;
    { uint32_t bits = FAST_READ32(0x5C23C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a5b00: 0xe4a423d0  swc1        $f4, 0x23D0($a1)
    ctx->pc = 0x2a5b00u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D0u, _value); } while (0); }
    // 0x2a5b04: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a5b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b0c: 0xc44223c8  lwc1        $f2, 0x23C8($v0)
    ctx->pc = 0x2a5b0cu;
    { uint32_t bits = FAST_READ32(0x5C23C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5b10: 0xe48323d4  swc1        $f3, 0x23D4($a0)
    ctx->pc = 0x2a5b10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D4u, _value); } while (0); }
    // 0x2a5b14: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a5b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b1c: 0xc44123e0  lwc1        $f1, 0x23E0($v0)
    ctx->pc = 0x2a5b1cu;
    { uint32_t bits = FAST_READ32(0x5C23E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5b20: 0xe46223d8  swc1        $f2, 0x23D8($v1)
    ctx->pc = 0x2a5b20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D8u, _value); } while (0); }
    // 0x2a5b24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a5b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b28: 0xe4632404  swc1        $f3, 0x2404($v1)
    ctx->pc = 0x2a5b28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2404u, _value); } while (0); }
    // 0x2a5b2c: 0x83839fdc  lb          $v1, -0x6024($gp)
    ctx->pc = 0x2a5b2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942684)));
    // 0x2a5b30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b34: 0xc44023e4  lwc1        $f0, 0x23E4($v0)
    ctx->pc = 0x2a5b34u;
    { uint32_t bits = FAST_READ32(0x5C23E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5b38: 0xe4e123f0  swc1        $f1, 0x23F0($a3)
    ctx->pc = 0x2a5b38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23F0u, _value); } while (0); }
    // 0x2a5b3c: 0xe4c023f4  swc1        $f0, 0x23F4($a2)
    ctx->pc = 0x2a5b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23F4u, _value); } while (0); }
    // 0x2a5b40: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b44: 0xc4a023e8  lwc1        $f0, 0x23E8($a1)
    ctx->pc = 0x2a5b44u;
    { uint32_t bits = FAST_READ32(0x5C23E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5b48: 0xe4442400  swc1        $f4, 0x2400($v0)
    ctx->pc = 0x2a5b48u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2400u, _value); } while (0); }
    // 0x2a5b4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a5b50: 0xe4422408  swc1        $f2, 0x2408($v0)
    ctx->pc = 0x2a5b50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2408u, _value); } while (0); }
    // 0x2a5b54: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2a5b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2a5b58: 0xa3829fdc  sb          $v0, -0x6024($gp)
    ctx->pc = 0x2a5b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942684), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a5b5c: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x2A5B5Cu;
    {
        const bool branch_taken_0x2a5b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5B5Cu;
        // 0x2a5b60: 0xe48023f8  swc1        $f0, 0x23F8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 9208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5b5c) {
            ctx->pc = 0x2A6234u;
            goto label_2a6234;
        }
    }
    ctx->pc = 0x2A5B64u;
label_2a5b64:
    // 0x2a5b64: 0x104001b7  beqz        $v0, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x2A5B64u;
    {
        const bool branch_taken_0x2a5b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5b64) {
            ctx->pc = 0x2A6244u;
            goto label_2a6244;
        }
    }
    ctx->pc = 0x2A5B6Cu;
label_2a5b6c:
    // 0x2a5b6c: 0x8f829ff4  lw          $v0, -0x600C($gp)
    ctx->pc = 0x2a5b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942708)));
    // 0x2a5b70: 0x104001b0  beqz        $v0, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x2A5B70u;
    {
        const bool branch_taken_0x2a5b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5b70) {
            ctx->pc = 0x2A6234u;
            goto label_2a6234;
        }
    }
    ctx->pc = 0x2A5B78u;
    // 0x2a5b78: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2a5b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a5b7c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a5b7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b80: 0xc068250  jal         func_1A0940
    ctx->pc = 0x2A5B80u;
    SET_GPR_U32(ctx, 31, 0x2A5B88u);
    ctx->pc = 0x2A5B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B80u;
    // 0x2a5b84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x2A5B80u, 0x2A5B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5B88u;
label_2a5b88:
    // 0x2a5b88: 0xc25f03c  jal         func_97C0F0
    ctx->pc = 0x2A5B88u;
    SET_GPR_U32(ctx, 31, 0x2A5B90u);
    ctx->pc = 0x2A5B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B88u;
    // 0x2a5b8c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x97C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97C0F0u, 0x2A5B88u, 0x2A5B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5B90u;
label_2a5b90:
    // 0x2a5b90: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x2a5b90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a5b94: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x2a5b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a5b98: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5b98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5b9c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5b9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5ba0: 0x0  nop
    ctx->pc = 0x2a5ba0u;
    // NOP
    // 0x2a5ba4: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5BA4u;
    {
        const bool branch_taken_0x2a5ba4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5ba4) {
            ctx->pc = 0x2A5BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5BA4u;
            // 0x2a5ba8: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5BACu;
            goto label_2a5bac;
        }
    }
    ctx->pc = 0x2A5BACu;
label_2a5bac:
    // 0x2a5bac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a5bacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5bb0: 0x0  nop
    ctx->pc = 0x2a5bb0u;
    // NOP
    // 0x2a5bb4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a5bb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a5bb8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5bbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5bc0: 0x3c02446d  lui         $v0, 0x446D
    ctx->pc = 0x2a5bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17517 << 16));
    // 0x2a5bc4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x2a5bc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a5bc8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a5bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a5bcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5bd0: 0x0  nop
    ctx->pc = 0x2a5bd0u;
    // NOP
    // 0x2a5bd4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a5bd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5bd8: 0x4501004d  bc1t        . + 4 + (0x4D << 2)
    ctx->pc = 0x2A5BD8u;
    {
        const bool branch_taken_0x2a5bd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5bd8) {
            ctx->pc = 0x2A5D10u;
            goto label_2a5d10;
        }
    }
    ctx->pc = 0x2A5BE0u;
    // 0x2a5be0: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5be0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5be4: 0xc7a40078  lwc1        $f4, 0x78($sp)
    ctx->pc = 0x2a5be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a5be8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a5be8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a5bec: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5becu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5bf0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5bf4: 0x0  nop
    ctx->pc = 0x2a5bf4u;
    // NOP
    // 0x2a5bf8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2a5bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2a5bfc: 0x18400044  blez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2A5BFCu;
    {
        const bool branch_taken_0x2a5bfc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5bfc) {
            ctx->pc = 0x2A5D10u;
            goto label_2a5d10;
        }
    }
    ctx->pc = 0x2A5C04u;
    // 0x2a5c04: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x2a5c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a5c08: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x2a5c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5c0c: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x2a5c0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x2a5c10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5c10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5c14: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5c14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5c18: 0x0  nop
    ctx->pc = 0x2a5c18u;
    // NOP
    // 0x2a5c1c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5C1Cu;
    {
        const bool branch_taken_0x2a5c1c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5c1c) {
            ctx->pc = 0x2A5C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5C1Cu;
            // 0x2a5c20: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5C24u;
            goto label_2a5c24;
        }
    }
    ctx->pc = 0x2A5C24u;
label_2a5c24:
    // 0x2a5c24: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2a5c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a5c28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5c28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5c2c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2a5c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2a5c30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5c30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5c34: 0x0  nop
    ctx->pc = 0x2a5c34u;
    // NOP
    // 0x2a5c38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a5c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a5c3c: 0x460101c3  div.s       $f7, $f0, $f1
    ctx->pc = 0x2a5c3cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a5c40: 0x0  nop
    ctx->pc = 0x2a5c40u;
    // NOP
    // 0x2a5c44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5c44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5c48: 0x0  nop
    ctx->pc = 0x2a5c48u;
    // NOP
    // 0x2a5c4c: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x2a5c4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5c50: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5C50u;
    {
        const bool branch_taken_0x2a5c50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5c50) {
            ctx->pc = 0x2A5C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5C50u;
            // 0x2a5c54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5C5Cu;
            goto label_2a5c5c;
        }
    }
    ctx->pc = 0x2A5C58u;
    // 0x2a5c58: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2a5c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5c5c:
    // 0x2a5c5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5c5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5c60: 0x0  nop
    ctx->pc = 0x2a5c60u;
    // NOP
    // 0x2a5c64: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2a5c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5c68: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5C68u;
    {
        const bool branch_taken_0x2a5c68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5c68) {
            ctx->pc = 0x2A5C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5C68u;
            // 0x2a5c6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5C74u;
            goto label_2a5c74;
        }
    }
    ctx->pc = 0x2A5C70u;
    // 0x2a5c70: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2a5c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5c74:
    // 0x2a5c74: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x2a5c74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a5c78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5c78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5c7c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a5c7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a5c80: 0x0  nop
    ctx->pc = 0x2a5c80u;
    // NOP
    // 0x2a5c84: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5C84u;
    {
        const bool branch_taken_0x2a5c84 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a5c84) {
            ctx->pc = 0x2A5C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5C84u;
            // 0x2a5c88: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5C8Cu;
            goto label_2a5c8c;
        }
    }
    ctx->pc = 0x2A5C8Cu;
label_2a5c8c:
    // 0x2a5c8c: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x2a5c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5c90: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x2a5c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5c94: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a5c94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a5c98: 0x46000185  abs.s       $f6, $f0
    ctx->pc = 0x2a5c98u;
    ctx->f[6] = FPU_ABS_S(ctx->f[0]);
    // 0x2a5c9c: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5ca0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2a5ca0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5ca4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a5ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a5ca8: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2a5ca8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a5cac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a5cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a5cb0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a5cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5cb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5cb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5cb8: 0x0  nop
    ctx->pc = 0x2a5cb8u;
    // NOP
    // 0x2a5cbc: 0x46050818  adda.s      $f1, $f5
    ctx->pc = 0x2a5cbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[5]));
    // 0x2a5cc0: 0x4602189c  madd.s      $f2, $f3, $f2
    ctx->pc = 0x2a5cc0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x2a5cc4: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2a5cc4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2a5cc8: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x2a5cc8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x2a5ccc: 0x4606381c  madd.s      $f0, $f7, $f6
    ctx->pc = 0x2a5cccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x2a5cd0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2a5cd0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2a5cd4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a5cd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a5cd8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5cd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5cdc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a5cdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a5ce0: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x2A5CE0u;
    SET_GPR_U32(ctx, 31, 0x2A5CE8u);
    ctx->pc = 0x2A5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5CE0u;
    // 0x2a5ce4: 0xa32818  mult        $a1, $a1, $v1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x2A5CE0u, 0x2A5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5CE8u;
label_2a5ce8:
    // 0x2a5ce8: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2a5ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5cec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5cecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5cf0: 0x0  nop
    ctx->pc = 0x2a5cf0u;
    // NOP
    // 0x2a5cf4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5cf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5cf8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5CF8u;
    {
        const bool branch_taken_0x2a5cf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CF8u;
        // 0x2a5cfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cf8) {
            ctx->pc = 0x2A5D08u;
            goto label_2a5d08;
        }
    }
    ctx->pc = 0x2A5D00u;
    // 0x2a5d00: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x2a5d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x2a5d04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a5d08:
    // 0x2a5d08: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2a5d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a5d0c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x2a5d0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a5d10:
    // 0x2a5d10: 0xc7a60060  lwc1        $f6, 0x60($sp)
    ctx->pc = 0x2a5d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a5d14: 0x46003045  abs.s       $f1, $f6
    ctx->pc = 0x2a5d14u;
    ctx->f[1] = FPU_ABS_S(ctx->f[6]);
    // 0x2a5d18: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5d1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5d20: 0x0  nop
    ctx->pc = 0x2a5d20u;
    // NOP
    // 0x2a5d24: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x2a5d24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a5d28: 0x3c024659  lui         $v0, 0x4659
    ctx->pc = 0x2a5d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18009 << 16));
    // 0x2a5d2c: 0x34424800  ori         $v0, $v0, 0x4800
    ctx->pc = 0x2a5d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x2a5d30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5d34: 0x0  nop
    ctx->pc = 0x2a5d34u;
    // NOP
    // 0x2a5d38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5d38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5d3c: 0x4503004b  bc1tl       . + 4 + (0x4B << 2)
    ctx->pc = 0x2A5D3Cu;
    {
        const bool branch_taken_0x2a5d3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5d3c) {
            ctx->pc = 0x2A5D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5D3Cu;
            // 0x2a5d40: 0x97829fec  lhu         $v0, -0x6014($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942700)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5E6Cu;
            goto label_2a5e6c;
        }
    }
    ctx->pc = 0x2A5D44u;
    // 0x2a5d44: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2a5d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a5d48: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2a5d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a5d4c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2a5d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5d50: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x2a5d50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x2a5d54: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5d54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5d58: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5d58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5d5c: 0x0  nop
    ctx->pc = 0x2a5d5cu;
    // NOP
    // 0x2a5d60: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5D60u;
    {
        const bool branch_taken_0x2a5d60 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5d60) {
            ctx->pc = 0x2A5D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5D60u;
            // 0x2a5d64: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5D68u;
            goto label_2a5d68;
        }
    }
    ctx->pc = 0x2A5D68u;
label_2a5d68:
    // 0x2a5d68: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2a5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a5d6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5d70: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2a5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2a5d74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5d74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5d78: 0x0  nop
    ctx->pc = 0x2a5d78u;
    // NOP
    // 0x2a5d7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a5d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a5d80: 0x46010143  div.s       $f5, $f0, $f1
    ctx->pc = 0x2a5d80u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a5d84: 0x0  nop
    ctx->pc = 0x2a5d84u;
    // NOP
    // 0x2a5d88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5d88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5d8c: 0x0  nop
    ctx->pc = 0x2a5d8cu;
    // NOP
    // 0x2a5d90: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2a5d90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5d94: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5D94u;
    {
        const bool branch_taken_0x2a5d94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5d94) {
            ctx->pc = 0x2A5D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5D94u;
            // 0x2a5d98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5DA0u;
            goto label_2a5da0;
        }
    }
    ctx->pc = 0x2A5D9Cu;
    // 0x2a5d9c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2a5d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5da0:
    // 0x2a5da0: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x2a5da0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a5da4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5da4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5da8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a5da8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a5dac: 0x0  nop
    ctx->pc = 0x2a5dacu;
    // NOP
    // 0x2a5db0: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5DB0u;
    {
        const bool branch_taken_0x2a5db0 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x2a5db0) {
            ctx->pc = 0x2A5DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5DB0u;
            // 0x2a5db4: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5DB8u;
            goto label_2a5db8;
        }
    }
    ctx->pc = 0x2A5DB8u;
label_2a5db8:
    // 0x2a5db8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5db8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5dbc: 0x0  nop
    ctx->pc = 0x2a5dbcu;
    // NOP
    // 0x2a5dc0: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x2a5dc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5dc4: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5DC4u;
    {
        const bool branch_taken_0x2a5dc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5dc4) {
            ctx->pc = 0x2A5DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5DC4u;
            // 0x2a5dc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5DD0u;
            goto label_2a5dd0;
        }
    }
    ctx->pc = 0x2A5DCCu;
    // 0x2a5dcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5dd0:
    // 0x2a5dd0: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x2a5dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5dd4: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x2a5dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5dd8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a5dd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a5ddc: 0x460001c5  abs.s       $f7, $f0
    ctx->pc = 0x2a5ddcu;
    ctx->f[7] = FPU_ABS_S(ctx->f[0]);
    // 0x2a5de0: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5de4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a5de4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a5de8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2a5de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a5dec: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x2a5decu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a5df0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a5df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a5df4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2a5df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a5df8: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2a5df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5dfc: 0x46061018  adda.s      $f2, $f6
    ctx->pc = 0x2a5dfcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[6]));
    // 0x2a5e00: 0x460320dc  madd.s      $f3, $f4, $f3
    ctx->pc = 0x2a5e00u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x2a5e04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5e08: 0x0  nop
    ctx->pc = 0x2a5e08u;
    // NOP
    // 0x2a5e0c: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2a5e0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2a5e10: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x2a5e10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2a5e14: 0x4607281c  madd.s      $f0, $f5, $f7
    ctx->pc = 0x2a5e14u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[7]));
    // 0x2a5e18: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a5e18u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a5e1c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5e1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5e20: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2a5e20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2a5e24: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x2A5E24u;
    SET_GPR_U32(ctx, 31, 0x2A5E2Cu);
    ctx->pc = 0x2A5E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5E24u;
    // 0x2a5e28: 0xc42018  mult        $a0, $a2, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x2A5E24u, 0x2A5E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5E2Cu;
label_2a5e2c:
    // 0x2a5e2c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a5e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5e30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5e30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5e34: 0x0  nop
    ctx->pc = 0x2a5e34u;
    // NOP
    // 0x2a5e38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a5e38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5e3c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2A5E3Cu;
    {
        const bool branch_taken_0x2a5e3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E3Cu;
        // 0x2a5e40: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e3c) {
            ctx->pc = 0x2A5E50u;
            goto label_2a5e50;
        }
    }
    ctx->pc = 0x2A5E44u;
    // 0x2a5e44: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x2a5e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x2a5e48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A5E48u;
    {
        const bool branch_taken_0x2a5e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E48u;
        // 0x2a5e4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e48) {
            ctx->pc = 0x2A5E5Cu;
            goto label_2a5e5c;
        }
    }
    ctx->pc = 0x2A5E50u;
label_2a5e50:
    // 0x2a5e50: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x2a5e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x2a5e54: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x2a5e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x2a5e58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a5e5c:
    // 0x2a5e5c: 0xa7829fec  sh          $v0, -0x6014($gp)
    ctx->pc = 0x2a5e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942700), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a5e60: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x2a5e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a5e64: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A5E64u;
    {
        const bool branch_taken_0x2a5e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E64u;
        // 0x2a5e68: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e64) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E6Cu;
label_2a5e6c:
    // 0x2a5e6c: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x2a5e6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x2a5e70: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a5e70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a5e74: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A5E74u;
    {
        const bool branch_taken_0x2a5e74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5e74) {
            ctx->pc = 0x2A5E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5E74u;
            // 0x2a5e78: 0x24420800  addiu       $v0, $v0, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5E98u;
            goto label_2a5e98;
        }
    }
    ctx->pc = 0x2A5E7Cu;
    // 0x2a5e7c: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x2a5e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x2a5e80: 0x584000f4  blezl       $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x2A5E80u;
    {
        const bool branch_taken_0x2a5e80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5e80) {
            ctx->pc = 0x2A5E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5E80u;
            // 0x2a5e84: 0xa7809fec  sh          $zero, -0x6014($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294942700), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6254u;
            goto label_2a6254;
        }
    }
    ctx->pc = 0x2A5E88u;
    // 0x2a5e88: 0x97829fec  lhu         $v0, -0x6014($gp)
    ctx->pc = 0x2a5e88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942700)));
    // 0x2a5e8c: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x2a5e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x2a5e90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A5E90u;
    {
        const bool branch_taken_0x2a5e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E90u;
        // 0x2a5e94: 0xa7829fec  sh          $v0, -0x6014($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942700), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e90) {
            ctx->pc = 0x2A5EBCu;
            goto label_2a5ebc;
        }
    }
    ctx->pc = 0x2A5E98u;
label_2a5e98:
    // 0x2a5e98: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x2a5e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x2a5e9c: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a5e9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a5ea0: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5EA0u;
    {
        const bool branch_taken_0x2a5ea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5ea0) {
            ctx->pc = 0x2A5EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5EA0u;
            // 0x2a5ea4: 0xa7809fec  sh          $zero, -0x6014($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294942700), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5EB8u;
            goto label_2a5eb8;
        }
    }
    ctx->pc = 0x2A5EA8u;
    // 0x2a5ea8: 0x97829fec  lhu         $v0, -0x6014($gp)
    ctx->pc = 0x2a5ea8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942700)));
    // 0x2a5eac: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x2a5eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x2a5eb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5EB0u;
    {
        const bool branch_taken_0x2a5eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5EB0u;
        // 0x2a5eb4: 0xa7829fec  sh          $v0, -0x6014($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942700), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5eb0) {
            ctx->pc = 0x2A5EBCu;
            goto label_2a5ebc;
        }
    }
    ctx->pc = 0x2A5EB8u;
label_2a5eb8:
    // 0x2a5eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a5eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a5ebc:
    // 0x2a5ebc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a5ec0: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x2a5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a5ec4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x2a5ec4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a5ec8:
    // 0x2a5ec8: 0xc7a60064  lwc1        $f6, 0x64($sp)
    ctx->pc = 0x2a5ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a5ecc: 0x46003024  .word       0x46003024                   # cvt.w.s     $f0, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5eccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5ed0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5ed0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5ed4: 0x0  nop
    ctx->pc = 0x2a5ed4u;
    // NOP
    // 0x2a5ed8: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5ED8u;
    {
        const bool branch_taken_0x2a5ed8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5ed8) {
            ctx->pc = 0x2A5EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5ED8u;
            // 0x2a5edc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5EE0u;
            goto label_2a5ee0;
        }
    }
    ctx->pc = 0x2A5EE0u;
label_2a5ee0:
    // 0x2a5ee0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a5ee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5ee4: 0x0  nop
    ctx->pc = 0x2a5ee4u;
    // NOP
    // 0x2a5ee8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a5ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a5eec: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5ef0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5ef0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5ef4: 0x0  nop
    ctx->pc = 0x2a5ef4u;
    // NOP
    // 0x2a5ef8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x2a5ef8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a5efc: 0x3c02441c  lui         $v0, 0x441C
    ctx->pc = 0x2a5efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17436 << 16));
    // 0x2a5f00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5f04: 0x0  nop
    ctx->pc = 0x2a5f04u;
    // NOP
    // 0x2a5f08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5f08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5f0c: 0x4503005a  bc1tl       . + 4 + (0x5A << 2)
    ctx->pc = 0x2A5F0Cu;
    {
        const bool branch_taken_0x2a5f0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5f0c) {
            ctx->pc = 0x2A5F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5F0Cu;
            // 0x2a5f10: 0x97829ff0  lhu         $v0, -0x6010($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942704)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6078u;
            goto label_2a6078;
        }
    }
    ctx->pc = 0x2A5F14u;
    // 0x2a5f14: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2a5f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5f18: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x2a5f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5f1c: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2a5f1cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a5f20: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5f20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5f24: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a5f24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a5f28: 0x0  nop
    ctx->pc = 0x2a5f28u;
    // NOP
    // 0x2a5f2c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5F2Cu;
    {
        const bool branch_taken_0x2a5f2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a5f2c) {
            ctx->pc = 0x2A5F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5F2Cu;
            // 0x2a5f30: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5F34u;
            goto label_2a5f34;
        }
    }
    ctx->pc = 0x2A5F34u;
label_2a5f34:
    // 0x2a5f34: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2a5f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a5f38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5f38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5f3c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x2a5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x2a5f40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5f44: 0x0  nop
    ctx->pc = 0x2a5f44u;
    // NOP
    // 0x2a5f48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a5f48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a5f4c: 0x46010143  div.s       $f5, $f0, $f1
    ctx->pc = 0x2a5f4cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a5f50: 0x0  nop
    ctx->pc = 0x2a5f50u;
    // NOP
    // 0x2a5f54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5f58: 0x0  nop
    ctx->pc = 0x2a5f58u;
    // NOP
    // 0x2a5f5c: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x2a5f5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5f60: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5F60u;
    {
        const bool branch_taken_0x2a5f60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5f60) {
            ctx->pc = 0x2A5F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5F60u;
            // 0x2a5f64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5F6Cu;
            goto label_2a5f6c;
        }
    }
    ctx->pc = 0x2A5F68u;
    // 0x2a5f68: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2a5f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5f6c:
    // 0x2a5f6c: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2a5f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5f70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5f70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5f74: 0x0  nop
    ctx->pc = 0x2a5f74u;
    // NOP
    // 0x2a5f78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a5f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5f7c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5F7Cu;
    {
        const bool branch_taken_0x2a5f7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5f7c) {
            ctx->pc = 0x2A5F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5F7Cu;
            // 0x2a5f80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5F88u;
            goto label_2a5f88;
        }
    }
    ctx->pc = 0x2A5F84u;
    // 0x2a5f84: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2a5f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a5f88:
    // 0x2a5f88: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x2a5f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5f8c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a5f8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a5f90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5f90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5f94: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a5f94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a5f98: 0x0  nop
    ctx->pc = 0x2a5f98u;
    // NOP
    // 0x2a5f9c: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A5F9Cu;
    {
        const bool branch_taken_0x2a5f9c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a5f9c) {
            ctx->pc = 0x2A5FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5F9Cu;
            // 0x2a5fa0: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5FA4u;
            goto label_2a5fa4;
        }
    }
    ctx->pc = 0x2A5FA4u;
label_2a5fa4:
    // 0x2a5fa4: 0x460011c5  abs.s       $f7, $f2
    ctx->pc = 0x2a5fa4u;
    ctx->f[7] = FPU_ABS_S(ctx->f[2]);
    // 0x2a5fa8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2a5fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2a5fac: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a5facu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a5fb0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2a5fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a5fb4: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x2a5fb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a5fb8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a5fbc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2a5fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a5fc0: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x2a5fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5fc4: 0x46061018  adda.s      $f2, $f6
    ctx->pc = 0x2a5fc4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[6]));
    // 0x2a5fc8: 0x460320dc  madd.s      $f3, $f4, $f3
    ctx->pc = 0x2a5fc8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x2a5fcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5fd0: 0x0  nop
    ctx->pc = 0x2a5fd0u;
    // NOP
    // 0x2a5fd4: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2a5fd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2a5fd8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x2a5fd8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2a5fdc: 0x4607281c  madd.s      $f0, $f5, $f7
    ctx->pc = 0x2a5fdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[7]));
    // 0x2a5fe0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a5fe0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a5fe4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a5fe4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a5fe8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a5fe8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a5fec: 0xc070ef0  jal         func_1C3BC0
    ctx->pc = 0x2A5FECu;
    SET_GPR_U32(ctx, 31, 0x2A5FF4u);
    ctx->pc = 0x2A5FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5FECu;
    // 0x2a5ff0: 0xa32818  mult        $a1, $a1, $v1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BC0u, 0x2A5FECu, 0x2A5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5FF4u;
label_2a5ff4:
    // 0x2a5ff4: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2a5ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5ff8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a5ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5ffc: 0x0  nop
    ctx->pc = 0x2a5ffcu;
    // NOP
    // 0x2a6000: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a6000u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6004: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6004u;
    {
        const bool branch_taken_0x2a6004 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A6008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6004u;
        // 0x2a6008: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6004) {
            ctx->pc = 0x2A6018u;
            goto label_2a6018;
        }
    }
    ctx->pc = 0x2A600Cu;
    // 0x2a600c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2a600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a6010: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2a6010u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2a6014: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a6014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a6018:
    // 0x2a6018: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2a6018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a601c: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x2a601cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x2a6020: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6020u;
    {
        const bool branch_taken_0x2a6020 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6020) {
            ctx->pc = 0x2A603Cu;
            goto label_2a603c;
        }
    }
    ctx->pc = 0x2A6028u;
    // 0x2a6028: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x2a6028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x2a602c: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a602cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a6030: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A6030u;
    {
        const bool branch_taken_0x2a6030 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6030) {
            ctx->pc = 0x2A603Cu;
            goto label_2a603c;
        }
    }
    ctx->pc = 0x2A6038u;
    // 0x2a6038: 0x64031000  daddiu      $v1, $zero, 0x1000
    ctx->pc = 0x2a6038u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4096);
label_2a603c:
    // 0x2a603c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2a603cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a6040: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x2a6040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x2a6044: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a6044u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a6048: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A6048u;
    {
        const bool branch_taken_0x2a6048 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6048) {
            ctx->pc = 0x2A6068u;
            goto label_2a6068;
        }
    }
    ctx->pc = 0x2A6050u;
    // 0x2a6050: 0x3401f000  ori         $at, $zero, 0xF000
    ctx->pc = 0x2a6050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x2a6054: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a6054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a6058: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6058u;
    {
        const bool branch_taken_0x2a6058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6058) {
            ctx->pc = 0x2A6068u;
            goto label_2a6068;
        }
    }
    ctx->pc = 0x2A6060u;
    // 0x2a6060: 0x3402f000  ori         $v0, $zero, 0xF000
    ctx->pc = 0x2a6060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x2a6064: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a6064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a6068:
    // 0x2a6068: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x2a6068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2a606c: 0xa7839ff0  sh          $v1, -0x6010($gp)
    ctx->pc = 0x2a606cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942704), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a6070: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A6070u;
    {
        const bool branch_taken_0x2a6070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6070u;
        // 0x2a6074: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6070) {
            ctx->pc = 0x2A60D4u;
            goto label_2a60d4;
        }
    }
    ctx->pc = 0x2A6078u;
label_2a6078:
    // 0x2a6078: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x2a6078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x2a607c: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a607cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a6080: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A6080u;
    {
        const bool branch_taken_0x2a6080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6080) {
            ctx->pc = 0x2A6084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6080u;
            // 0x2a6084: 0x24420800  addiu       $v0, $v0, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A60A4u;
            goto label_2a60a4;
        }
    }
    ctx->pc = 0x2A6088u;
    // 0x2a6088: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x2a6088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x2a608c: 0x58400073  blezl       $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2A608Cu;
    {
        const bool branch_taken_0x2a608c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a608c) {
            ctx->pc = 0x2A6090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A608Cu;
            // 0x2a6090: 0xa7809ff0  sh          $zero, -0x6010($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294942704), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A625Cu;
            goto label_2a625c;
        }
    }
    ctx->pc = 0x2A6094u;
    // 0x2a6094: 0x97829ff0  lhu         $v0, -0x6010($gp)
    ctx->pc = 0x2a6094u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942704)));
    // 0x2a6098: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x2a6098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x2a609c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A609Cu;
    {
        const bool branch_taken_0x2a609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A609Cu;
        // 0x2a60a0: 0xa7829ff0  sh          $v0, -0x6010($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942704), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a609c) {
            ctx->pc = 0x2A60C8u;
            goto label_2a60c8;
        }
    }
    ctx->pc = 0x2A60A4u;
label_2a60a4:
    // 0x2a60a4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x2a60a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x2a60a8: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x2a60a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2a60ac: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A60ACu;
    {
        const bool branch_taken_0x2a60ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a60ac) {
            ctx->pc = 0x2A60B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A60ACu;
            // 0x2a60b0: 0xa7809ff0  sh          $zero, -0x6010($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294942704), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A60C4u;
            goto label_2a60c4;
        }
    }
    ctx->pc = 0x2A60B4u;
    // 0x2a60b4: 0x97829ff0  lhu         $v0, -0x6010($gp)
    ctx->pc = 0x2a60b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942704)));
    // 0x2a60b8: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x2a60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x2a60bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A60BCu;
    {
        const bool branch_taken_0x2a60bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A60BCu;
        // 0x2a60c0: 0xa7829ff0  sh          $v0, -0x6010($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942704), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a60bc) {
            ctx->pc = 0x2A60C8u;
            goto label_2a60c8;
        }
    }
    ctx->pc = 0x2A60C4u;
label_2a60c4:
    // 0x2a60c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a60c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a60c8:
    // 0x2a60c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a60c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a60cc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2a60ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2a60d0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2a60d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a60d4:
    // 0x2a60d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a60d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a60d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a60d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a60dc: 0xc44223c4  lwc1        $f2, 0x23C4($v0)
    ctx->pc = 0x2a60dcu;
    { uint32_t bits = FAST_READ32(0x5C23C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a60e0: 0x97879fe0  lhu         $a3, -0x6020($gp)
    ctx->pc = 0x2a60e0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942688)));
    // 0x2a60e4: 0xc46123c8  lwc1        $f1, 0x23C8($v1)
    ctx->pc = 0x2a60e4u;
    { uint32_t bits = FAST_READ32(0x5C23C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a60e8: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x2a60e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2a60ec: 0x97859fe4  lhu         $a1, -0x601C($gp)
    ctx->pc = 0x2a60ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942692)));
    // 0x2a60f0: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2a60f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2a60f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a60f8: 0xc44023c0  lwc1        $f0, 0x23C0($v0)
    ctx->pc = 0x2a60f8u;
    { uint32_t bits = FAST_READ32(0x5C23C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a60fc: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x2a60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2a6100: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x2a6100u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x2a6104: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x2a6104u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a6108: 0x4600001e  madda.s     $f0, $f0
    ctx->pc = 0x2a6108u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x2a610c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2a610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2a6110: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->pc = 0x2a6110u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x2a6114: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2a6114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a6118: 0x46000004  c1          0x4
    ctx->pc = 0x2a6118u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x2a611c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a611cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6120: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a6120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a6124: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x2a6124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x2a6128: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x2A6128u;
    SET_GPR_U32(ctx, 31, 0x2A6130u);
    ctx->pc = 0x2A612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6128u;
    // 0x2a612c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x2A6128u, 0x2A6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6130u;
label_2a6130:
    // 0x2a6130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a6134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6138: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a6138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a613c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A613Cu;
    SET_GPR_U32(ctx, 31, 0x2A6144u);
    ctx->pc = 0x2A6140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A613Cu;
    // 0x2a6140: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A613Cu, 0x2A6144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6144u;
label_2a6144:
    // 0x2a6144: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a6148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a614c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a614cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6150: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x2A6150u;
    SET_GPR_U32(ctx, 31, 0x2A6158u);
    ctx->pc = 0x2A6154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6150u;
    // 0x2a6154: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x2A6150u, 0x2A6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6158u;
label_2a6158:
    // 0x2a6158: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a615c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a615cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a6160: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6164: 0x3c0640c0  lui         $a2, 0x40C0
    ctx->pc = 0x2a6164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16576 << 16));
    // 0x2a6168: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2a6168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2a616c: 0x3c054120  lui         $a1, 0x4120
    ctx->pc = 0x2a616cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16672 << 16));
    // 0x2a6170: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x2a6170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x2a6174: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x2a6174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a6178: 0xc4862400  lwc1        $f6, 0x2400($a0)
    ctx->pc = 0x2a6178u;
    { uint32_t bits = FAST_READ32(0x5C2400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a617c: 0x27b10078  addiu       $s1, $sp, 0x78
    ctx->pc = 0x2a617cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a6180: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6184: 0x44863800  mtc1        $a2, $f7
    ctx->pc = 0x2a6184u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2a6188: 0x46800260  cvt.s.w     $f9, $f0
    ctx->pc = 0x2a6188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x2a618c: 0x4606381a  mula.s      $f7, $f6
    ctx->pc = 0x2a618cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x2a6190: 0xc4642404  lwc1        $f4, 0x2404($v1)
    ctx->pc = 0x2a6190u;
    { uint32_t bits = FAST_READ32(0x5C2404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a6194: 0x4614419c  madd.s      $f6, $f8, $f20
    ctx->pc = 0x2a6194u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[20]));
    // 0x2a6198: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x2a6198u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a619c: 0xc4432408  lwc1        $f3, 0x2408($v0)
    ctx->pc = 0x2a619cu;
    { uint32_t bits = FAST_READ32(0x5C2408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a61a0: 0x46053503  div.s       $f20, $f6, $f5
    ctx->pc = 0x2a61a0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[6], ctx->f[5]); }
    // 0x2a61a4: 0x4604381a  mula.s      $f7, $f4
    ctx->pc = 0x2a61a4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[4]));
    // 0x2a61a8: 0x4615411c  madd.s      $f4, $f8, $f21
    ctx->pc = 0x2a61a8u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[21]));
    // 0x2a61ac: 0x4603381a  mula.s      $f7, $f3
    ctx->pc = 0x2a61acu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[3]));
    // 0x2a61b0: 0x460940dc  madd.s      $f3, $f8, $f9
    ctx->pc = 0x2a61b0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[9]));
    // 0x2a61b4: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x2a61b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a61b8: 0x46052543  div.s       $f21, $f4, $f5
    ctx->pc = 0x2a61b8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
    // 0x2a61bc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a61bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a61c0: 0x46051d83  div.s       $f22, $f3, $f5
    ctx->pc = 0x2a61c0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[3], ctx->f[5]); }
    // 0x2a61c4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a61c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a61c8: 0x46141300  add.s       $f12, $f2, $f20
    ctx->pc = 0x2a61c8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x2a61cc: 0x46150b40  add.s       $f13, $f1, $f21
    ctx->pc = 0x2a61ccu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x2a61d0: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x2A61D0u;
    SET_GPR_U32(ctx, 31, 0x2A61D8u);
    ctx->pc = 0x2A61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A61D0u;
    // 0x2a61d4: 0x46160380  add.s       $f14, $f0, $f22 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x2A61D0u, 0x2A61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A61D8u;
label_2a61d8:
    // 0x2a61d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a61dc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a61dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a61e0: 0xe4542400  swc1        $f20, 0x2400($v0)
    ctx->pc = 0x2a61e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2400u, _value); } while (0); }
    // 0x2a61e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a61e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a61e8: 0xe4752404  swc1        $f21, 0x2404($v1)
    ctx->pc = 0x2a61e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2404u, _value); } while (0); }
    // 0x2a61ec: 0xc262190  jal         func_988640
    ctx->pc = 0x2A61ECu;
    SET_GPR_U32(ctx, 31, 0x2A61F4u);
    ctx->pc = 0x2A61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A61ECu;
    // 0x2a61f0: 0xe4562408  swc1        $f22, 0x2408($v0) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 9224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A61ECu, 0x2A61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A61F4u;
label_2a61f4:
    // 0x2a61f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a61f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a61f8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a61f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a61fc: 0xe45423d0  swc1        $f20, 0x23D0($v0)
    ctx->pc = 0x2a61fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D0u, _value); } while (0); }
    // 0x2a6200: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6204: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a6204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6208: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a620c: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x2a620cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a6210: 0xe45523d4  swc1        $f21, 0x23D4($v0)
    ctx->pc = 0x2a6210u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D4u, _value); } while (0); }
    // 0x2a6214: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6218: 0xe45623d8  swc1        $f22, 0x23D8($v0)
    ctx->pc = 0x2a6218u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23D8u, _value); } while (0); }
    // 0x2a621c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a621cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6220: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6224: 0xe46123f4  swc1        $f1, 0x23F4($v1)
    ctx->pc = 0x2a6224u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23F4u, _value); } while (0); }
    // 0x2a6228: 0xe48223f0  swc1        $f2, 0x23F0($a0)
    ctx->pc = 0x2a6228u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C23F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C23F0u, _value); } while (0); }
    // 0x2a622c: 0xc067f04  jal         func_19FC10
    ctx->pc = 0x2A622Cu;
    SET_GPR_U32(ctx, 31, 0x2A6234u);
    ctx->pc = 0x2A6230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A622Cu;
    // 0x2a6230: 0xe44023f8  swc1        $f0, 0x23F8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 9208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC10u, 0x2A622Cu, 0x2A6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6234u;
label_2a6234:
    // 0x2a6234: 0xc262190  jal         func_988640
    ctx->pc = 0x2A6234u;
    SET_GPR_U32(ctx, 31, 0x2A623Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A6234u, 0x2A623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A623Cu;
label_2a623c:
    // 0x2a623c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A623Cu;
    {
        const bool branch_taken_0x2a623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A623Cu;
        // 0x2a6240: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a623c) {
            ctx->pc = 0x2A6264u;
            goto label_2a6264;
        }
    }
    ctx->pc = 0x2A6244u;
label_2a6244:
    // 0x2a6244: 0xc25ef74  jal         func_97BDD0
    ctx->pc = 0x2A6244u;
    SET_GPR_U32(ctx, 31, 0x2A624Cu);
    ctx->pc = 0x97BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97BDD0u, 0x2A6244u, 0x2A624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A624Cu;
label_2a624c:
    // 0x2a624c: 0x1000fe47  b           . + 4 + (-0x1B9 << 2)
    ctx->pc = 0x2A624Cu;
    {
        const bool branch_taken_0x2a624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A624Cu;
        // 0x2a6250: 0xaf829ff4  sw          $v0, -0x600C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942708), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a624c) {
            ctx->pc = 0x2A5B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a5b6c;
        }
    }
    ctx->pc = 0x2A6254u;
label_2a6254:
    // 0x2a6254: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
    ctx->pc = 0x2A6254u;
    {
        const bool branch_taken_0x2a6254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6254u;
        // 0x2a6258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6254) {
            ctx->pc = 0x2A5EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a5ebc;
        }
    }
    ctx->pc = 0x2A625Cu;
label_2a625c:
    // 0x2a625c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x2A625Cu;
    {
        const bool branch_taken_0x2a625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A625Cu;
        // 0x2a6260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a625c) {
            ctx->pc = 0x2A60C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a60c8;
        }
    }
    ctx->pc = 0x2A6264u;
label_2a6264:
    // 0x2a6264: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2a6264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2a6268: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a6268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a626c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a626cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a6270: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a6270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a6274: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a6274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a6278: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a6278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a627c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a627cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6280: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6280u;
        // 0x2a6284: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6288u;
    // 0x2a6288: 0x0  nop
    ctx->pc = 0x2a6288u;
    // NOP
    // 0x2a628c: 0x0  nop
    ctx->pc = 0x2a628cu;
    // NOP
    ctx->pc = 0x2a6290u;
}
