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

// Function: sub_00261A30
// Address: 0x261a30 - 0x261c80
void sub_00261A30_0x261a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261A30_0x261a30");
#endif

    switch (ctx->pc) {
        case 0x261a6cu: goto label_261a6c;
        case 0x261adcu: goto label_261adc;
        case 0x261aecu: goto label_261aec;
        case 0x261afcu: goto label_261afc;
        case 0x261b0cu: goto label_261b0c;
        case 0x261b1cu: goto label_261b1c;
        case 0x261b2cu: goto label_261b2c;
        case 0x261b3cu: goto label_261b3c;
        case 0x261b4cu: goto label_261b4c;
        case 0x261b54u: goto label_261b54;
        case 0x261b60u: goto label_261b60;
        case 0x261b68u: goto label_261b68;
        case 0x261b70u: goto label_261b70;
        case 0x261b8cu: goto label_261b8c;
        case 0x261b94u: goto label_261b94;
        case 0x261b9cu: goto label_261b9c;
        case 0x261ba4u: goto label_261ba4;
        case 0x261bacu: goto label_261bac;
        case 0x261bb4u: goto label_261bb4;
        case 0x261bbcu: goto label_261bbc;
        case 0x261bc4u: goto label_261bc4;
        case 0x261bccu: goto label_261bcc;
        case 0x261bd4u: goto label_261bd4;
        case 0x261be4u: goto label_261be4;
        case 0x261bf8u: goto label_261bf8;
        case 0x261c00u: goto label_261c00;
        case 0x261c10u: goto label_261c10;
        case 0x261c18u: goto label_261c18;
        case 0x261c2cu: goto label_261c2c;
        case 0x261c34u: goto label_261c34;
        case 0x261c4cu: goto label_261c4c;
        case 0x261c5cu: goto label_261c5c;
        case 0x261c6cu: goto label_261c6c;
        default: break;
    }

    ctx->pc = 0x261a30u;

    // 0x261a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261a34: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x261a3c: 0x80641220  lb          $a0, 0x1220($v1)
    ctx->pc = 0x261a3cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x391220u));
    // 0x261a40: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x261a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261a44: 0x14830089  bne         $a0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x261A44u;
    {
        const bool branch_taken_0x261a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x261a44) {
            ctx->pc = 0x261C6Cu;
            goto label_261c6c;
        }
    }
    ctx->pc = 0x261A4Cu;
    // 0x261a4c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x261a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x261a50: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261a54: 0x84637294  lh          $v1, 0x7294($v1)
    ctx->pc = 0x261a54u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x261a58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x261a58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x261a5c: 0x0  nop
    ctx->pc = 0x261a5cu;
    // NOP
    // 0x261a60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x261a60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x261a64: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x261A64u;
    SET_GPR_U32(ctx, 31, 0x261A6Cu);
    ctx->pc = 0x261A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A64u;
    // 0x261a68: 0xe4401284  swc1        $f0, 0x1284($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4740), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x261A64u, 0x261A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A6Cu;
label_261a6c:
    // 0x261a6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261a70: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261a74: 0xc4431284  lwc1        $f3, 0x1284($v0)
    ctx->pc = 0x261a74u;
    { uint32_t bits = FAST_READ32(0x391284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x261a78: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x261a78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x261a7c: 0xe4601288  swc1        $f0, 0x1288($v1)
    ctx->pc = 0x261a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x391288u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391288u, _value); } while (0); }
    // 0x261a80: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x261a80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x261a84: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x261a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x261a88: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261a8c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x261a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x261a90: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x261a90u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x261a94: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x261a94u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x261a98: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x261a98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x261a9c: 0xe4c012a8  swc1        $f0, 0x12A8($a2)
    ctx->pc = 0x261a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3912A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3912A8u, _value); } while (0); }
    // 0x261aa0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261aa4: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x261aa4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x261aa8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261aac: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x261aacu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x261ab0: 0xac6012a0  sw          $zero, 0x12A0($v1)
    ctx->pc = 0x261ab0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3912A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3912A0u, _value); } while (0);
    // 0x261ab4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x261ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x261ab8: 0xac40129c  sw          $zero, 0x129C($v0)
    ctx->pc = 0x261ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x39129Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x39129Cu, _value); } while (0);
    // 0x261abc: 0x24a5dde4  addiu       $a1, $a1, -0x221C
    ctx->pc = 0x261abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958564));
    // 0x261ac0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x261ac0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x261ac4: 0xe5011280  swc1        $f1, 0x1280($t0)
    ctx->pc = 0x261ac4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x391280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391280u, _value); } while (0); }
    // 0x261ac8: 0xe4e312a4  swc1        $f3, 0x12A4($a3)
    ctx->pc = 0x261ac8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3912A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3912A4u, _value); } while (0); }
    // 0x261acc: 0x0  nop
    ctx->pc = 0x261accu;
    // NOP
    // 0x261ad0: 0x0  nop
    ctx->pc = 0x261ad0u;
    // NOP
    // 0x261ad4: 0xc081858  jal         func_206160
    ctx->pc = 0x261AD4u;
    SET_GPR_U32(ctx, 31, 0x261ADCu);
    ctx->pc = 0x261AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AD4u;
    // 0x261ad8: 0xe520127c  swc1        $f0, 0x127C($t1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4732), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261AD4u, 0x261ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261ADCu;
label_261adc:
    // 0x261adc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261ae0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x261ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x261ae4: 0xc081858  jal         func_206160
    ctx->pc = 0x261AE4u;
    SET_GPR_U32(ctx, 31, 0x261AECu);
    ctx->pc = 0x261AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AE4u;
    // 0x261ae8: 0x24a5de00  addiu       $a1, $a1, -0x2200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261AE4u, 0x261AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AECu;
label_261aec:
    // 0x261aec: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261af0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x261af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x261af4: 0xc081858  jal         func_206160
    ctx->pc = 0x261AF4u;
    SET_GPR_U32(ctx, 31, 0x261AFCu);
    ctx->pc = 0x261AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AF4u;
    // 0x261af8: 0x24a5de04  addiu       $a1, $a1, -0x21FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261AF4u, 0x261AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AFCu;
label_261afc:
    // 0x261afc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261b00: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x261b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x261b04: 0xc081858  jal         func_206160
    ctx->pc = 0x261B04u;
    SET_GPR_U32(ctx, 31, 0x261B0Cu);
    ctx->pc = 0x261B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B04u;
    // 0x261b08: 0x24a5de08  addiu       $a1, $a1, -0x21F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261B04u, 0x261B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B0Cu;
label_261b0c:
    // 0x261b0c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261b10: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x261b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x261b14: 0xc081858  jal         func_206160
    ctx->pc = 0x261B14u;
    SET_GPR_U32(ctx, 31, 0x261B1Cu);
    ctx->pc = 0x261B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B14u;
    // 0x261b18: 0x24a5de0c  addiu       $a1, $a1, -0x21F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261B14u, 0x261B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B1Cu;
label_261b1c:
    // 0x261b1c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261b20: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x261b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x261b24: 0xc081858  jal         func_206160
    ctx->pc = 0x261B24u;
    SET_GPR_U32(ctx, 31, 0x261B2Cu);
    ctx->pc = 0x261B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B24u;
    // 0x261b28: 0x24a5de10  addiu       $a1, $a1, -0x21F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261B24u, 0x261B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B2Cu;
label_261b2c:
    // 0x261b2c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261b30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x261b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261b34: 0xc081858  jal         func_206160
    ctx->pc = 0x261B34u;
    SET_GPR_U32(ctx, 31, 0x261B3Cu);
    ctx->pc = 0x261B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B34u;
    // 0x261b38: 0x24a5ddf8  addiu       $a1, $a1, -0x2208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261B34u, 0x261B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B3Cu;
label_261b3c:
    // 0x261b3c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261b40: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x261b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x261b44: 0xc081858  jal         func_206160
    ctx->pc = 0x261B44u;
    SET_GPR_U32(ctx, 31, 0x261B4Cu);
    ctx->pc = 0x261B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B44u;
    // 0x261b48: 0x24a5ddfc  addiu       $a1, $a1, -0x2204 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x261B44u, 0x261B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B4Cu;
label_261b4c:
    // 0x261b4c: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x261B4Cu;
    SET_GPR_U32(ctx, 31, 0x261B54u);
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x261B4Cu, 0x261B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B54u;
label_261b54:
    // 0x261b54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x261b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x261b58: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x261B58u;
    {
        const bool branch_taken_0x261b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x261b58) {
            ctx->pc = 0x261C2Cu;
            goto label_261c2c;
        }
    }
    ctx->pc = 0x261B60u;
label_261b60:
    // 0x261b60: 0xc099de8  jal         func_2677A0
    ctx->pc = 0x261B60u;
    SET_GPR_U32(ctx, 31, 0x261B68u);
    ctx->pc = 0x261B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B60u;
    // 0x261b64: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677A0u, 0x261B60u, 0x261B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B68u;
label_261b68:
    // 0x261b68: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x261B68u;
    SET_GPR_U32(ctx, 31, 0x261B70u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x261B68u, 0x261B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B70u;
label_261b70:
    // 0x261b70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x261b70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x261b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x261b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261b78: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x261B78u;
    {
        const bool branch_taken_0x261b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x261b78) {
            ctx->pc = 0x261B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261B78u;
            // 0x261b7c: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261B94u;
            goto label_261b94;
        }
    }
    ctx->pc = 0x261B80u;
    // 0x261b80: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x261b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x261b84: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x261B84u;
    SET_GPR_U32(ctx, 31, 0x261B8Cu);
    ctx->pc = 0x261B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B84u;
    // 0x261b88: 0x34440003  ori         $a0, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x261B84u, 0x261B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B8Cu;
label_261b8c:
    // 0x261b8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x261B8Cu;
    {
        const bool branch_taken_0x261b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261b8c) {
            ctx->pc = 0x261B9Cu;
            goto label_261b9c;
        }
    }
    ctx->pc = 0x261B94u;
label_261b94:
    // 0x261b94: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x261B94u;
    SET_GPR_U32(ctx, 31, 0x261B9Cu);
    ctx->pc = 0x261B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B94u;
    // 0x261b98: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x261B94u, 0x261B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B9Cu;
label_261b9c:
    // 0x261b9c: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x261B9Cu;
    SET_GPR_U32(ctx, 31, 0x261BA4u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x261B9Cu, 0x261BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BA4u;
label_261ba4:
    // 0x261ba4: 0xc098e00  jal         func_263800
    ctx->pc = 0x261BA4u;
    SET_GPR_U32(ctx, 31, 0x261BACu);
    ctx->pc = 0x261BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BA4u;
    // 0x261ba8: 0x90440002  lbu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263800u, 0x261BA4u, 0x261BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BACu;
label_261bac:
    // 0x261bac: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x261BACu;
    SET_GPR_U32(ctx, 31, 0x261BB4u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x261BACu, 0x261BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BB4u;
label_261bb4:
    // 0x261bb4: 0xc098dec  jal         func_2637B0
    ctx->pc = 0x261BB4u;
    SET_GPR_U32(ctx, 31, 0x261BBCu);
    ctx->pc = 0x261BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BB4u;
    // 0x261bb8: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637B0u, 0x261BB4u, 0x261BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BBCu;
label_261bbc:
    // 0x261bbc: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x261BBCu;
    SET_GPR_U32(ctx, 31, 0x261BC4u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x261BBCu, 0x261BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BC4u;
label_261bc4:
    // 0x261bc4: 0xc098df0  jal         func_2637C0
    ctx->pc = 0x261BC4u;
    SET_GPR_U32(ctx, 31, 0x261BCCu);
    ctx->pc = 0x261BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BC4u;
    // 0x261bc8: 0x90440003  lbu         $a0, 0x3($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637C0u, 0x261BC4u, 0x261BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BCCu;
label_261bcc:
    // 0x261bcc: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x261BCCu;
    SET_GPR_U32(ctx, 31, 0x261BD4u);
    ctx->pc = 0x261BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BCCu;
    // 0x261bd0: 0x24040071  addiu       $a0, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x261BCCu, 0x261BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BD4u;
label_261bd4:
    // 0x261bd4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261bd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x261bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261bdc: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x261BDCu;
    SET_GPR_U32(ctx, 31, 0x261BE4u);
    ctx->pc = 0x261BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BDCu;
    // 0x261be0: 0x24a5dd78  addiu       $a1, $a1, -0x2288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x261BDCu, 0x261BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BE4u;
label_261be4:
    // 0x261be4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x261be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x261be8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261bec: 0x24a5dd78  addiu       $a1, $a1, -0x2288
    ctx->pc = 0x261becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958456));
    // 0x261bf0: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x261BF0u;
    SET_GPR_U32(ctx, 31, 0x261BF8u);
    ctx->pc = 0x261BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BF0u;
    // 0x261bf4: 0x3444029c  ori         $a0, $v0, 0x29C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)668);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x261BF0u, 0x261BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BF8u;
label_261bf8:
    // 0x261bf8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x261BF8u;
    SET_GPR_U32(ctx, 31, 0x261C00u);
    ctx->pc = 0x261BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BF8u;
    // 0x261bfc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x261BF8u, 0x261C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C00u;
label_261c00:
    // 0x261c00: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x261c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x261c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x261c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c08: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x261C08u;
    SET_GPR_U32(ctx, 31, 0x261C10u);
    ctx->pc = 0x261C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C08u;
    // 0x261c0c: 0x24a5dd78  addiu       $a1, $a1, -0x2288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x261C08u, 0x261C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C10u;
label_261c10:
    // 0x261c10: 0xc0982b4  jal         func_260AD0
    ctx->pc = 0x261C10u;
    SET_GPR_U32(ctx, 31, 0x261C18u);
    ctx->pc = 0x260AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260AD0u, 0x261C10u, 0x261C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C18u;
label_261c18:
    // 0x261c18: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x261c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x261c1c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261c20: 0xa0821220  sb          $v0, 0x1220($a0)
    ctx->pc = 0x261c20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x391220u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391220u, _value); } while (0);
    // 0x261c24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x261C24u;
    {
        const bool branch_taken_0x261c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C24u;
        // 0x261c28: 0xa0621221  sb          $v0, 0x1221($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4641), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c24) {
            ctx->pc = 0x261C6Cu;
            goto label_261c6c;
        }
    }
    ctx->pc = 0x261C2Cu;
label_261c2c:
    // 0x261c2c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x261C2Cu;
    SET_GPR_U32(ctx, 31, 0x261C34u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x261C2Cu, 0x261C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C34u;
label_261c34:
    // 0x261c34: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x261c34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x261c38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261c3c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261c40: 0xa0642143  sb          $a0, 0x2143($v1)
    ctx->pc = 0x261c40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x572143u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572143u, _value); } while (0);
    // 0x261c44: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x261C44u;
    SET_GPR_U32(ctx, 31, 0x261C4Cu);
    ctx->pc = 0x261C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C44u;
    // 0x261c48: 0xa044122a  sb          $a0, 0x122A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4650), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x261C44u, 0x261C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C4Cu;
label_261c4c:
    // 0x261c4c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x261c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x261c50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261c54: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x261C54u;
    SET_GPR_U32(ctx, 31, 0x261C5Cu);
    ctx->pc = 0x261C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C54u;
    // 0x261c58: 0xa0432144  sb          $v1, 0x2144($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8516), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x261C54u, 0x261C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C5Cu;
label_261c5c:
    // 0x261c5c: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x261c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x261c60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261c64: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x261C64u;
    {
        const bool branch_taken_0x261c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C64u;
        // 0x261c68: 0xac432150  sw          $v1, 0x2150($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c64) {
            ctx->pc = 0x261B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261b60;
        }
    }
    ctx->pc = 0x261C6Cu;
label_261c6c:
    // 0x261c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261c70: 0x3e00008  jr          $ra
    ctx->pc = 0x261C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C70u;
        // 0x261c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261C78u;
    // 0x261c78: 0x0  nop
    ctx->pc = 0x261c78u;
    // NOP
    // 0x261c7c: 0x0  nop
    ctx->pc = 0x261c7cu;
    // NOP
    ctx->pc = 0x261c80u;
}
