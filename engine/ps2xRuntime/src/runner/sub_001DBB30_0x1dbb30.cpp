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

// Function: sub_001DBB30
// Address: 0x1dbb30 - 0x1dbcf0
void sub_001DBB30_0x1dbb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBB30_0x1dbb30");
#endif

    switch (ctx->pc) {
        case 0x1dbb4cu: goto label_1dbb4c;
        case 0x1dbb54u: goto label_1dbb54;
        case 0x1dbb60u: goto label_1dbb60;
        case 0x1dbbd0u: goto label_1dbbd0;
        case 0x1dbc90u: goto label_1dbc90;
        case 0x1dbcd8u: goto label_1dbcd8;
        case 0x1dbce4u: goto label_1dbce4;
        default: break;
    }

    ctx->pc = 0x1dbb30u;

    // 0x1dbb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbb34: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbb34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbb3c: 0x2484ab20  addiu       $a0, $a0, -0x54E0
    ctx->pc = 0x1dbb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945568));
    // 0x1dbb40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dbb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb44: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1DBB44u;
    SET_GPR_U32(ctx, 31, 0x1DBB4Cu);
    ctx->pc = 0x1DBB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB44u;
    // 0x1dbb48: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1DBB44u, 0x1DBB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB4Cu;
label_1dbb4c:
    // 0x1dbb4c: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x1DBB4Cu;
    SET_GPR_U32(ctx, 31, 0x1DBB54u);
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x1DBB4Cu, 0x1DBB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB54u;
label_1dbb54:
    // 0x1dbb54: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb58: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x1DBB58u;
    SET_GPR_U32(ctx, 31, 0x1DBB60u);
    ctx->pc = 0x1DBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB58u;
    // 0x1dbb5c: 0xa462ab20  sh          $v0, -0x54E0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294945568), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x1DBB58u, 0x1DBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB60u;
label_1dbb60:
    // 0x1dbb60: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb64: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbb64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb68: 0x8468ab20  lh          $t0, -0x54E0($v1)
    ctx->pc = 0x1dbb68u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x50AB20u));
    // 0x1dbb6c: 0xa482ab22  sh          $v0, -0x54DE($a0)
    ctx->pc = 0x1dbb6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50AB22u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50AB22u, _value); } while (0);
    // 0x1dbb70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb74: 0x8f8580b8  lw          $a1, -0x7F48($gp)
    ctx->pc = 0x1dbb74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934712)));
    // 0x1dbb78: 0x8447ab22  lh          $a3, -0x54DE($v0)
    ctx->pc = 0x1dbb78u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x50AB22u));
    // 0x1dbb7c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb80: 0x83043  sra         $a2, $t0, 1
    ctx->pc = 0x1dbb80u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 1));
    // 0x1dbb84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb88: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1dbb88u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbb8c: 0x73043  sra         $a2, $a3, 1
    ctx->pc = 0x1dbb8cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 1));
    // 0x1dbb90: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbb94: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1dbb94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbb98: 0x0  nop
    ctx->pc = 0x1dbb98u;
    // NOP
    // 0x1dbb9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dbb9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dbba0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dbba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dbba4: 0xe460ab28  swc1        $f0, -0x54D8($v1)
    ctx->pc = 0x1dbba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945576), bits); }
    // 0x1dbba8: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1dbba8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbbac: 0x0  nop
    ctx->pc = 0x1dbbacu;
    // NOP
    // 0x1dbbb0: 0xe481ab24  swc1        $f1, -0x54DC($a0)
    ctx->pc = 0x1dbbb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945572), bits); }
    // 0x1dbbb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dbbb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dbbb8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBBB8u;
    {
        const bool branch_taken_0x1dbbb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBB8u;
        // 0x1dbbbc: 0xe440ab2c  swc1        $f0, -0x54D4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945580), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbb8) {
            ctx->pc = 0x1DBBD0u;
            goto label_1dbbd0;
        }
    }
    ctx->pc = 0x1DBBC0u;
    // 0x1dbbc0: 0x3c0343e0  lui         $v1, 0x43E0
    ctx->pc = 0x1dbbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17376 << 16));
    // 0x1dbbc4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbbc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBBC8u;
    {
        const bool branch_taken_0x1dbbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBC8u;
        // 0x1dbbcc: 0xac43ab30  sw          $v1, -0x54D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945584), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbc8) {
            ctx->pc = 0x1DBBE0u;
            goto label_1dbbe0;
        }
    }
    ctx->pc = 0x1DBBD0u;
label_1dbbd0:
    // 0x1dbbd0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1dbbd0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbbd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbbd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dbbd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dbbdc: 0xe440ab30  swc1        $f0, -0x54D0($v0)
    ctx->pc = 0x1dbbdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB30u, _value); } while (0); }
label_1dbbe0:
    // 0x1dbbe0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbbe4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1dbbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1dbbe8: 0xc443ab2c  lwc1        $f3, -0x54D4($v0)
    ctx->pc = 0x1dbbe8u;
    { uint32_t bits = FAST_READ32(0x50AB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1dbbec: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1dbbecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1dbbf0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1dbbf0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbbf4: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1dbbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1dbbf8: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x1dbbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1dbbfc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1dbbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc04: 0x24080061  addiu       $t0, $zero, 0x61
    ctx->pc = 0x1dbc04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1dbc08: 0x46011803  div.s       $f0, $f3, $f1
    ctx->pc = 0x1dbc08u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1dbc0c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc10: 0xc442ab30  lwc1        $f2, -0x54D0($v0)
    ctx->pc = 0x1dbc10u;
    { uint32_t bits = FAST_READ32(0x50AB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dbc14: 0xe4e0ab34  swc1        $f0, -0x54CC($a3)
    ctx->pc = 0x1dbc14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB34u, _value); } while (0); }
    // 0x1dbc18: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x1dbc18u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1dbc1c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc20: 0x844aab20  lh          $t2, -0x54E0($v0)
    ctx->pc = 0x1dbc20u;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x50AB20u));
    // 0x1dbc24: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc28: 0x8449ab22  lh          $t1, -0x54DE($v0)
    ctx->pc = 0x1dbc28u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x50AB22u));
    // 0x1dbc2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc30: 0xfc44ab48  sd          $a0, -0x54B8($v0)
    ctx->pc = 0x1dbc30u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50AB48u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB48u, _value); } while (0);
    // 0x1dbc34: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1dbc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dbc38: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc3c: 0xfc44ab50  sd          $a0, -0x54B0($v0)
    ctx->pc = 0x1dbc3cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50AB50u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB50u, _value); } while (0);
    // 0x1dbc40: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1dbc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1dbc44: 0x3444000d  ori         $a0, $v0, 0xD
    ctx->pc = 0x1dbc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x1dbc48: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc4c: 0xfc44ab58  sd          $a0, -0x54A8($v0)
    ctx->pc = 0x1dbc4cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50AB58u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB58u, _value); } while (0);
    // 0x1dbc50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc58: 0xfc48ab68  sd          $t0, -0x5498($v0)
    ctx->pc = 0x1dbc58u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 8)); ps2TraceGuestWrite(rdram, 0x50AB68u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB68u, _value); } while (0);
    // 0x1dbc5c: 0xe4c0ab38  swc1        $f0, -0x54C8($a2)
    ctx->pc = 0x1dbc5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB38u, _value); } while (0); }
    // 0x1dbc60: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1dbc60u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbc64: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1dbc64u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbc68: 0x0  nop
    ctx->pc = 0x1dbc68u;
    // NOP
    // 0x1dbc6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dbc6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dbc70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dbc70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dbc74: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1dbc74u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1dbc78: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1dbc78u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1dbc7c: 0xe4a1ab3c  swc1        $f1, -0x54C4($a1)
    ctx->pc = 0x1dbc7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB3Cu, _value); } while (0); }
    // 0x1dbc80: 0x0  nop
    ctx->pc = 0x1dbc80u;
    // NOP
    // 0x1dbc84: 0x0  nop
    ctx->pc = 0x1dbc84u;
    // NOP
    // 0x1dbc88: 0xc04e5ac  jal         func_1396B0
    ctx->pc = 0x1DBC88u;
    SET_GPR_U32(ctx, 31, 0x1DBC90u);
    ctx->pc = 0x1DBC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBC88u;
    // 0x1dbc8c: 0xe460ab40  swc1        $f0, -0x54C0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945600), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1396B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1396B0u, 0x1DBC88u, 0x1DBC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC90u;
label_1dbc90:
    // 0x1dbc90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc94: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbc94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbc98: 0xfc62ab60  sd          $v0, -0x54A0($v1)
    ctx->pc = 0x1dbc98u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50AB60u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB60u, _value); } while (0);
    // 0x1dbc9c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dbc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dbca0: 0x8484ab20  lh          $a0, -0x54E0($a0)
    ctx->pc = 0x1dbca0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x50AB20u));
    // 0x1dbca4: 0x8463ab22  lh          $v1, -0x54DE($v1)
    ctx->pc = 0x1dbca4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x50AB22u));
    // 0x1dbca8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbcac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dbcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dbcb0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dbcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dbcb4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1dbcb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1dbcb8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dbcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dbcbc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1dbcbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1dbcc0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dbcc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dbcc4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1dbcc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1dbcc8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dbcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dbccc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1dbcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1dbcd0: 0xc076f3c  jal         func_1DBCF0
    ctx->pc = 0x1DBCD0u;
    SET_GPR_U32(ctx, 31, 0x1DBCD8u);
    ctx->pc = 0x1DBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBCD0u;
    // 0x1dbcd4: 0xfc43ab70  sd          $v1, -0x5490($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294945648), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBCF0u, 0x1DBCD0u, 0x1DBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBCD8u;
label_1dbcd8:
    // 0x1dbcd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbcdc: 0xc078644  jal         func_1E1910
    ctx->pc = 0x1DBCDCu;
    SET_GPR_U32(ctx, 31, 0x1DBCE4u);
    ctx->pc = 0x1DBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBCDCu;
    // 0x1dbce0: 0xc44cab40  lwc1        $f12, -0x54C0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294945600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1910u, 0x1DBCDCu, 0x1DBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBCE4u;
label_1dbce4:
    // 0x1dbce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbce8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCE8u;
        // 0x1dbcec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBCF0u;
}
