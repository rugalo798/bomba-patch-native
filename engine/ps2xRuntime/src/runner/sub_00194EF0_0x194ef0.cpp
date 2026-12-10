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

// Function: sub_00194EF0
// Address: 0x194ef0 - 0x195270
void sub_00194EF0_0x194ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194EF0_0x194ef0");
#endif

    switch (ctx->pc) {
        case 0x194f18u: goto label_194f18;
        case 0x194f24u: goto label_194f24;
        case 0x194f2cu: goto label_194f2c;
        case 0x194f38u: goto label_194f38;
        case 0x194fd0u: goto label_194fd0;
        case 0x194fe8u: goto label_194fe8;
        case 0x195030u: goto label_195030;
        case 0x19507cu: goto label_19507c;
        case 0x1950c8u: goto label_1950c8;
        case 0x195114u: goto label_195114;
        case 0x195160u: goto label_195160;
        case 0x1951acu: goto label_1951ac;
        case 0x1951f8u: goto label_1951f8;
        case 0x195238u: goto label_195238;
        case 0x19524cu: goto label_19524c;
        case 0x195260u: goto label_195260;
        default: break;
    }

    ctx->pc = 0x194ef0u;

    // 0x194ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194ef4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194efc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x194efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194f00: 0xac40fd30  sw          $zero, -0x2D0($v0)
    ctx->pc = 0x194f00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD30u, _value); } while (0);
    // 0x194f04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f08: 0xac40fd38  sw          $zero, -0x2C8($v0)
    ctx->pc = 0x194f08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD38u, _value); } while (0);
    // 0x194f0c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f10: 0xc0611a4  jal         func_184690
    ctx->pc = 0x194F10u;
    SET_GPR_U32(ctx, 31, 0x194F18u);
    ctx->pc = 0x194F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F10u;
    // 0x194f14: 0xac40fd3c  sw          $zero, -0x2C4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966588), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184690u, 0x194F10u, 0x194F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F18u;
label_194f18:
    // 0x194f18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x194f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194f1c: 0x104400c6  beq         $v0, $a0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x194F1Cu;
    {
        const bool branch_taken_0x194f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x194f1c) {
            ctx->pc = 0x195238u;
            goto label_195238;
        }
    }
    ctx->pc = 0x194F24u;
label_194f24:
    // 0x194f24: 0xc0611a4  jal         func_184690
    ctx->pc = 0x194F24u;
    SET_GPR_U32(ctx, 31, 0x194F2Cu);
    ctx->pc = 0x194F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F24u;
    // 0x194f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184690u, 0x194F24u, 0x194F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F2Cu;
label_194f2c:
    // 0x194f2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x194f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194f30: 0x104400c6  beq         $v0, $a0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x194F30u;
    {
        const bool branch_taken_0x194f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x194f30) {
            ctx->pc = 0x19524Cu;
            goto label_19524c;
        }
    }
    ctx->pc = 0x194F38u;
label_194f38:
    // 0x194f38: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x194f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x194f3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f40: 0xac43fd20  sw          $v1, -0x2E0($v0)
    ctx->pc = 0x194f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFD20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD20u, _value); } while (0);
    // 0x194f44: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x194f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x194f48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f4c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x194f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x194f50: 0xac44fd24  sw          $a0, -0x2DC($v0)
    ctx->pc = 0x194f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFD24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD24u, _value); } while (0);
    // 0x194f54: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x194f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x194f58: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f5c: 0xac60fd28  sw          $zero, -0x2D8($v1)
    ctx->pc = 0x194f5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD28u, _value); } while (0);
    // 0x194f60: 0xac40fd10  sw          $zero, -0x2F0($v0)
    ctx->pc = 0x194f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD10u, _value); } while (0);
    // 0x194f64: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x194f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x194f68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f6c: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x194f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x194f70: 0xac43fd14  sw          $v1, -0x2EC($v0)
    ctx->pc = 0x194f70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFD14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD14u, _value); } while (0);
    // 0x194f74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f78: 0xac40fd18  sw          $zero, -0x2E8($v0)
    ctx->pc = 0x194f78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD18u, _value); } while (0);
    // 0x194f7c: 0x3c02430b  lui         $v0, 0x430B
    ctx->pc = 0x194f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17163 << 16));
    // 0x194f80: 0x34433334  ori         $v1, $v0, 0x3334
    ctx->pc = 0x194f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13108);
    // 0x194f84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f88: 0xac43fce0  sw          $v1, -0x320($v0)
    ctx->pc = 0x194f88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCE0u, _value); } while (0);
    // 0x194f8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f90: 0xac43fce4  sw          $v1, -0x31C($v0)
    ctx->pc = 0x194f90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCE4u, _value); } while (0);
    // 0x194f94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194f98: 0xac43fce8  sw          $v1, -0x318($v0)
    ctx->pc = 0x194f98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCE8u, _value); } while (0);
    // 0x194f9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194fa0: 0x3c03434f  lui         $v1, 0x434F
    ctx->pc = 0x194fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17231 << 16));
    // 0x194fa4: 0xac44fcec  sw          $a0, -0x314($v0)
    ctx->pc = 0x194fa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFCECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCECu, _value); } while (0);
    // 0x194fa8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194fac: 0xac43fcd0  sw          $v1, -0x330($v0)
    ctx->pc = 0x194facu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCD0u, _value); } while (0);
    // 0x194fb0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194fb4: 0xac43fcd4  sw          $v1, -0x32C($v0)
    ctx->pc = 0x194fb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCD4u, _value); } while (0);
    // 0x194fb8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194fbc: 0xac43fcd8  sw          $v1, -0x328($v0)
    ctx->pc = 0x194fbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFCD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCD8u, _value); } while (0);
    // 0x194fc0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194fc4: 0xac44fcdc  sw          $a0, -0x324($v0)
    ctx->pc = 0x194fc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFCDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCDCu, _value); } while (0);
    // 0x194fc8: 0xc060e28  jal         func_1838A0
    ctx->pc = 0x194FC8u;
    SET_GPR_U32(ctx, 31, 0x194FD0u);
    ctx->pc = 0x194FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FC8u;
    // 0x194fcc: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1838A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1838A0u, 0x194FC8u, 0x194FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FD0u;
label_194fd0:
    // 0x194fd0: 0x93a3001c  lbu         $v1, 0x1C($sp)
    ctx->pc = 0x194fd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x194fd4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194FD4u;
    {
        const bool branch_taken_0x194fd4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x194fd4) {
            ctx->pc = 0x194FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194FD4u;
            // 0x194fd8: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194FE8u;
            goto label_194fe8;
        }
    }
    ctx->pc = 0x194FDCu;
    // 0x194fdc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x194fdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194fe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x194FE0u;
    {
        const bool branch_taken_0x194fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FE0u;
        // 0x194fe4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194fe0) {
            ctx->pc = 0x195000u;
            goto label_195000;
        }
    }
    ctx->pc = 0x194FE8u;
label_194fe8:
    // 0x194fe8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x194fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x194fec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x194fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x194ff0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x194ff0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194ff4: 0x0  nop
    ctx->pc = 0x194ff4u;
    // NOP
    // 0x194ff8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x194ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x194ffc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x194ffcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_195000:
    // 0x195000: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x195000u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x195004: 0x93a5001d  lbu         $a1, 0x1D($sp)
    ctx->pc = 0x195004u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x195008: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195008u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19500c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19500cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195010: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x195010u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195014: 0x0  nop
    ctx->pc = 0x195014u;
    // NOP
    // 0x195018: 0x0  nop
    ctx->pc = 0x195018u;
    // NOP
    // 0x19501c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19501Cu;
    {
        const bool branch_taken_0x19501c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x195020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19501Cu;
        // 0x195020: 0xe460fd00  swc1        $f0, -0x300($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966528), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19501c) {
            ctx->pc = 0x195030u;
            goto label_195030;
        }
    }
    ctx->pc = 0x195024u;
    // 0x195024: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x195024u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195028: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x195028u;
    {
        const bool branch_taken_0x195028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195028u;
        // 0x19502c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195028) {
            ctx->pc = 0x19504Cu;
            goto label_19504c;
        }
    }
    ctx->pc = 0x195030u;
label_195030:
    // 0x195030: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x195030u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x195034: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x195034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x195038: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x195038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x19503c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19503cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195040: 0x0  nop
    ctx->pc = 0x195040u;
    // NOP
    // 0x195044: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x195044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x195048: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x195048u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19504c:
    // 0x19504c: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x19504cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x195050: 0x93a5001e  lbu         $a1, 0x1E($sp)
    ctx->pc = 0x195050u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x195054: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195054u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195058: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19505c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x19505cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195060: 0x0  nop
    ctx->pc = 0x195060u;
    // NOP
    // 0x195064: 0x0  nop
    ctx->pc = 0x195064u;
    // NOP
    // 0x195068: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195068u;
    {
        const bool branch_taken_0x195068 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x19506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195068u;
        // 0x19506c: 0xe460fd04  swc1        $f0, -0x2FC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966532), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195068) {
            ctx->pc = 0x19507Cu;
            goto label_19507c;
        }
    }
    ctx->pc = 0x195070u;
    // 0x195070: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x195070u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195074: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x195074u;
    {
        const bool branch_taken_0x195074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195074u;
        // 0x195078: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195074) {
            ctx->pc = 0x195098u;
            goto label_195098;
        }
    }
    ctx->pc = 0x19507Cu;
label_19507c:
    // 0x19507c: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x19507cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x195080: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x195080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x195084: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x195084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x195088: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195088u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19508c: 0x0  nop
    ctx->pc = 0x19508cu;
    // NOP
    // 0x195090: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x195090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x195094: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x195094u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_195098:
    // 0x195098: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x195098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x19509c: 0x93a5001f  lbu         $a1, 0x1F($sp)
    ctx->pc = 0x19509cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x1950a0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1950a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1950a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1950a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1950a8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1950a8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1950ac: 0x0  nop
    ctx->pc = 0x1950acu;
    // NOP
    // 0x1950b0: 0x0  nop
    ctx->pc = 0x1950b0u;
    // NOP
    // 0x1950b4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1950B4u;
    {
        const bool branch_taken_0x1950b4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1950B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950B4u;
        // 0x1950b8: 0xe460fd08  swc1        $f0, -0x2F8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966536), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950b4) {
            ctx->pc = 0x1950C8u;
            goto label_1950c8;
        }
    }
    ctx->pc = 0x1950BCu;
    // 0x1950bc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1950bcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1950c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1950C0u;
    {
        const bool branch_taken_0x1950c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1950C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950C0u;
        // 0x1950c4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950c0) {
            ctx->pc = 0x1950E4u;
            goto label_1950e4;
        }
    }
    ctx->pc = 0x1950C8u;
label_1950c8:
    // 0x1950c8: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x1950c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1950cc: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1950ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1950d0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1950d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1950d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1950d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1950d8: 0x0  nop
    ctx->pc = 0x1950d8u;
    // NOP
    // 0x1950dc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1950dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1950e0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1950e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1950e4:
    // 0x1950e4: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x1950e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x1950e8: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1950e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1950ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1950ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1950f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1950f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1950f4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1950f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1950f8: 0x0  nop
    ctx->pc = 0x1950f8u;
    // NOP
    // 0x1950fc: 0x0  nop
    ctx->pc = 0x1950fcu;
    // NOP
    // 0x195100: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195100u;
    {
        const bool branch_taken_0x195100 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x195104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195100u;
        // 0x195104: 0xe460fd0c  swc1        $f0, -0x2F4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966540), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195100) {
            ctx->pc = 0x195114u;
            goto label_195114;
        }
    }
    ctx->pc = 0x195108u;
    // 0x195108: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x195108u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19510c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19510Cu;
    {
        const bool branch_taken_0x19510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19510Cu;
        // 0x195110: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19510c) {
            ctx->pc = 0x195130u;
            goto label_195130;
        }
    }
    ctx->pc = 0x195114u;
label_195114:
    // 0x195114: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x195114u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x195118: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x195118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x19511c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x19511cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x195120: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195120u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195124: 0x0  nop
    ctx->pc = 0x195124u;
    // NOP
    // 0x195128: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x195128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19512c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19512cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_195130:
    // 0x195130: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x195130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x195134: 0x93a50019  lbu         $a1, 0x19($sp)
    ctx->pc = 0x195134u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 25)));
    // 0x195138: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195138u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19513c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19513cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195140: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x195140u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195144: 0x0  nop
    ctx->pc = 0x195144u;
    // NOP
    // 0x195148: 0x0  nop
    ctx->pc = 0x195148u;
    // NOP
    // 0x19514c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19514Cu;
    {
        const bool branch_taken_0x19514c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x195150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19514Cu;
        // 0x195150: 0xe460fcf0  swc1        $f0, -0x310($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966512), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19514c) {
            ctx->pc = 0x195160u;
            goto label_195160;
        }
    }
    ctx->pc = 0x195154u;
    // 0x195154: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x195154u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x195158u;
    {
        const bool branch_taken_0x195158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195158u;
        // 0x19515c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195158) {
            ctx->pc = 0x19517Cu;
            goto label_19517c;
        }
    }
    ctx->pc = 0x195160u;
label_195160:
    // 0x195160: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x195160u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x195164: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x195164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x195168: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x195168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x19516c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19516cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195170: 0x0  nop
    ctx->pc = 0x195170u;
    // NOP
    // 0x195174: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x195174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x195178: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x195178u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19517c:
    // 0x19517c: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x19517cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x195180: 0x93a5001a  lbu         $a1, 0x1A($sp)
    ctx->pc = 0x195180u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x195184: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195184u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195188: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19518c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x19518cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195190: 0x0  nop
    ctx->pc = 0x195190u;
    // NOP
    // 0x195194: 0x0  nop
    ctx->pc = 0x195194u;
    // NOP
    // 0x195198: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195198u;
    {
        const bool branch_taken_0x195198 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x19519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195198u;
        // 0x19519c: 0xe460fcf4  swc1        $f0, -0x30C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966516), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195198) {
            ctx->pc = 0x1951ACu;
            goto label_1951ac;
        }
    }
    ctx->pc = 0x1951A0u;
    // 0x1951a0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1951a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1951a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1951A4u;
    {
        const bool branch_taken_0x1951a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1951A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1951A4u;
        // 0x1951a8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1951a4) {
            ctx->pc = 0x1951C8u;
            goto label_1951c8;
        }
    }
    ctx->pc = 0x1951ACu;
label_1951ac:
    // 0x1951ac: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x1951acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1951b0: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1951b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1951b4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1951b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1951b8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1951b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1951bc: 0x0  nop
    ctx->pc = 0x1951bcu;
    // NOP
    // 0x1951c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1951c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1951c4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1951c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1951c8:
    // 0x1951c8: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x1951c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x1951cc: 0x93a5001b  lbu         $a1, 0x1B($sp)
    ctx->pc = 0x1951ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 27)));
    // 0x1951d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1951d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1951d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1951d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1951d8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1951d8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1951dc: 0x0  nop
    ctx->pc = 0x1951dcu;
    // NOP
    // 0x1951e0: 0x0  nop
    ctx->pc = 0x1951e0u;
    // NOP
    // 0x1951e4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1951E4u;
    {
        const bool branch_taken_0x1951e4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1951E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1951E4u;
        // 0x1951e8: 0xe460fcf8  swc1        $f0, -0x308($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1951e4) {
            ctx->pc = 0x1951F8u;
            goto label_1951f8;
        }
    }
    ctx->pc = 0x1951ECu;
    // 0x1951ec: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1951ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1951f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1951F0u;
    {
        const bool branch_taken_0x1951f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1951F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1951F0u;
        // 0x1951f4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1951f0) {
            ctx->pc = 0x195214u;
            goto label_195214;
        }
    }
    ctx->pc = 0x1951F8u;
label_1951f8:
    // 0x1951f8: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x1951f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1951fc: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1951fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x195200: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x195200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x195204: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x195204u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195208: 0x0  nop
    ctx->pc = 0x195208u;
    // NOP
    // 0x19520c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x19520cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x195210: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x195210u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_195214:
    // 0x195214: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x195214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x195218: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19521c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19521cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x195220: 0x0  nop
    ctx->pc = 0x195220u;
    // NOP
    // 0x195224: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x195224u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x195228: 0x0  nop
    ctx->pc = 0x195228u;
    // NOP
    // 0x19522c: 0x0  nop
    ctx->pc = 0x19522cu;
    // NOP
    // 0x195230: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x195230u;
    {
        const bool branch_taken_0x195230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195230u;
        // 0x195234: 0xe460fcfc  swc1        $f0, -0x304($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966524), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x195230) {
            ctx->pc = 0x195260u;
            goto label_195260;
        }
    }
    ctx->pc = 0x195238u;
label_195238:
    // 0x195238: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19523c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19523cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195240: 0xac64fd38  sw          $a0, -0x2C8($v1)
    ctx->pc = 0x195240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFD38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD38u, _value); } while (0);
    // 0x195244: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x195244u;
    {
        const bool branch_taken_0x195244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195244u;
        // 0x195248: 0xac44fd30  sw          $a0, -0x2D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294966576), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195244) {
            ctx->pc = 0x194F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194f24;
        }
    }
    ctx->pc = 0x19524Cu;
label_19524c:
    // 0x19524c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19524cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195250: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195254: 0xac64fd3c  sw          $a0, -0x2C4($v1)
    ctx->pc = 0x195254u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFD3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD3Cu, _value); } while (0);
    // 0x195258: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x195258u;
    {
        const bool branch_taken_0x195258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195258u;
        // 0x19525c: 0xac44fd30  sw          $a0, -0x2D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294966576), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195258) {
            ctx->pc = 0x194F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194f38;
        }
    }
    ctx->pc = 0x195260u;
label_195260:
    // 0x195260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195264: 0x3e00008  jr          $ra
    ctx->pc = 0x195264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195264u;
        // 0x195268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19526Cu;
    // 0x19526c: 0x0  nop
    ctx->pc = 0x19526cu;
    // NOP
    ctx->pc = 0x195270u;
}
