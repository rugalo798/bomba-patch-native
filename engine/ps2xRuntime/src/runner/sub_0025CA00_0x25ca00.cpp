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

// Function: sub_0025CA00
// Address: 0x25ca00 - 0x25cc40
void sub_0025CA00_0x25ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CA00_0x25ca00");
#endif

    switch (ctx->pc) {
        case 0x25ca74u: goto label_25ca74;
        case 0x25cad8u: goto label_25cad8;
        case 0x25cafcu: goto label_25cafc;
        case 0x25cb1cu: goto label_25cb1c;
        case 0x25cb38u: goto label_25cb38;
        case 0x25cb64u: goto label_25cb64;
        case 0x25cb84u: goto label_25cb84;
        case 0x25cba8u: goto label_25cba8;
        case 0x25cbc8u: goto label_25cbc8;
        case 0x25cbe4u: goto label_25cbe4;
        default: break;
    }

    ctx->pc = 0x25ca00u;

    // 0x25ca00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x25ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x25ca04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ca08: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x25ca08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x25ca0c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25ca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25ca10: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x25ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x25ca14: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25ca18: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x25ca18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca1c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25ca1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25ca20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x25ca20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25ca24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25ca28: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x25ca28u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x25ca2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25ca2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25ca30: 0x26d6ce60  addiu       $s6, $s6, -0x31A0
    ctx->pc = 0x25ca30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954592));
    // 0x25ca34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25ca34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25ca38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ca3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ca40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ca44: 0xc442da38  lwc1        $f2, -0x25C8($v0)
    ctx->pc = 0x25ca44u;
    { uint32_t bits = FAST_READ32(0x38DA38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25ca48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ca48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca4c: 0xc461da3c  lwc1        $f1, -0x25C4($v1)
    ctx->pc = 0x25ca4cu;
    { uint32_t bits = FAST_READ32(0x38DA3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25ca50: 0xafa600ac  sw          $a2, 0xAC($sp)
    ctx->pc = 0x25ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 6));
    // 0x25ca54: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25ca58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ca60: 0xc440da40  lwc1        $f0, -0x25C0($v0)
    ctx->pc = 0x25ca60u;
    { uint32_t bits = FAST_READ32(0x38DA40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25ca64: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x25ca64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x25ca68: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x25ca68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x25ca6c: 0xc097310  jal         func_25CC40
    ctx->pc = 0x25CA6Cu;
    SET_GPR_U32(ctx, 31, 0x25CA74u);
    ctx->pc = 0x25CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA6Cu;
    // 0x25ca70: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC40u, 0x25CA6Cu, 0x25CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA74u;
label_25ca74:
    // 0x25ca74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25ca74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca78: 0x3c120039  lui         $s2, 0x39
    ctx->pc = 0x25ca78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57 << 16));
    // 0x25ca7c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x25ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x25ca80: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25ca80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25ca84: 0x3c21821  addu        $v1, $fp, $v0
    ctx->pc = 0x25ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x25ca88: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x25ca88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ca90: 0x3b880  sll         $s7, $v1, 2
    ctx->pc = 0x25ca90u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25ca94: 0x8c45ce88  lw          $a1, -0x3178($v0)
    ctx->pc = 0x25ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954632)));
    // 0x25ca98: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25ca9c: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x25ca9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caa0: 0x2652da18  addiu       $s2, $s2, -0x25E8
    ctx->pc = 0x25caa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957592));
    // 0x25caa4: 0x2631da28  addiu       $s1, $s1, -0x25D8
    ctx->pc = 0x25caa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957608));
    // 0x25caa8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x25caa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25caacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25cab0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x25cab0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25cab4: 0x8c44ce8c  lw          $a0, -0x3174($v0)
    ctx->pc = 0x25cab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954636)));
    // 0x25cab8: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x25cab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x25cabc: 0x8ca500b0  lw          $a1, 0xB0($a1)
    ctx->pc = 0x25cabcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
    // 0x25cac0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25cac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25cac4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25cac8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x25cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x25cacc: 0xa065da18  sb          $a1, -0x25E8($v1)
    ctx->pc = 0x25caccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294957592), (uint8_t)GPR_U32(ctx, 5));
    // 0x25cad0: 0x8c8400b0  lw          $a0, 0xB0($a0)
    ctx->pc = 0x25cad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x25cad4: 0xa044da19  sb          $a0, -0x25E7($v0)
    ctx->pc = 0x25cad4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38DA19u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38DA19u, _value); } while (0);
label_25cad8:
    // 0x25cad8: 0x8e6400d4  lw          $a0, 0xD4($s3)
    ctx->pc = 0x25cad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
    // 0x25cadc: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x25CADCu;
    {
        const bool branch_taken_0x25cadc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cadc) {
            ctx->pc = 0x25CB38u;
            goto label_25cb38;
        }
    }
    ctx->pc = 0x25CAE4u;
    // 0x25cae4: 0x2d51021  addu        $v0, $s6, $s5
    ctx->pc = 0x25cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x25cae8: 0x904200c8  lbu         $v0, 0xC8($v0)
    ctx->pc = 0x25cae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 200)));
    // 0x25caec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25CAECu;
    {
        const bool branch_taken_0x25caec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25caec) {
            ctx->pc = 0x25CB38u;
            goto label_25cb38;
        }
    }
    ctx->pc = 0x25CAF4u;
    // 0x25caf4: 0xc050250  jal         func_140940
    ctx->pc = 0x25CAF4u;
    SET_GPR_U32(ctx, 31, 0x25CAFCu);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CAF4u, 0x25CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAFCu;
label_25cafc:
    // 0x25cafc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25CAFCu;
    {
        const bool branch_taken_0x25cafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cafc) {
            ctx->pc = 0x25CB38u;
            goto label_25cb38;
        }
    }
    ctx->pc = 0x25CB04u;
    // 0x25cb04: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x25cb04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25cb08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25cb08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb0c: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x25cb0cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25cb10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb14: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x25CB14u;
    SET_GPR_U32(ctx, 31, 0x25CB1Cu);
    ctx->pc = 0x25CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB14u;
    // 0x25cb18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x25CB14u, 0x25CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB1Cu;
label_25cb1c:
    // 0x25cb1c: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x25cb1cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25cb20: 0x2171021  addu        $v0, $s0, $s7
    ctx->pc = 0x25cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x25cb24: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x25cb24u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25cb28: 0x24460124  addiu       $a2, $v0, 0x124
    ctx->pc = 0x25cb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x25cb2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb30: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x25CB30u;
    SET_GPR_U32(ctx, 31, 0x25CB38u);
    ctx->pc = 0x25CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB30u;
    // 0x25cb34: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x25CB30u, 0x25CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB38u;
label_25cb38:
    // 0x25cb38: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x25cb38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x25cb3c: 0x2aa2000a  slti        $v0, $s5, 0xA
    ctx->pc = 0x25cb3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25cb40: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x25cb40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x25cb44: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25cb44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25cb48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25cb48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25cb4c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x25CB4Cu;
    {
        const bool branch_taken_0x25cb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB4Cu;
        // 0x25cb50: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb4c) {
            ctx->pc = 0x25CAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cad8;
        }
    }
    ctx->pc = 0x25CB54u;
    // 0x25cb54: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x25cb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x25cb58: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb5c: 0xc097310  jal         func_25CC40
    ctx->pc = 0x25CB5Cu;
    SET_GPR_U32(ctx, 31, 0x25CB64u);
    ctx->pc = 0x25CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB5Cu;
    // 0x25cb60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC40u, 0x25CB5Cu, 0x25CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB64u;
label_25cb64:
    // 0x25cb64: 0x3c140039  lui         $s4, 0x39
    ctx->pc = 0x25cb64u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)57 << 16));
    // 0x25cb68: 0x3c130039  lui         $s3, 0x39
    ctx->pc = 0x25cb68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)57 << 16));
    // 0x25cb6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25cb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25cb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb74: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x25cb74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb78: 0x2694da18  addiu       $s4, $s4, -0x25E8
    ctx->pc = 0x25cb78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957592));
    // 0x25cb7c: 0x2673da28  addiu       $s3, $s3, -0x25D8
    ctx->pc = 0x25cb7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957608));
    // 0x25cb80: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x25cb80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25cb84:
    // 0x25cb84: 0x8ea400d4  lw          $a0, 0xD4($s5)
    ctx->pc = 0x25cb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 212)));
    // 0x25cb88: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25CB88u;
    {
        const bool branch_taken_0x25cb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb88) {
            ctx->pc = 0x25CBE8u;
            goto label_25cbe8;
        }
    }
    ctx->pc = 0x25CB90u;
    // 0x25cb90: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x25cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x25cb94: 0x906300c8  lbu         $v1, 0xC8($v1)
    ctx->pc = 0x25cb94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 200)));
    // 0x25cb98: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x25CB98u;
    {
        const bool branch_taken_0x25cb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb98) {
            ctx->pc = 0x25CBE8u;
            goto label_25cbe8;
        }
    }
    ctx->pc = 0x25CBA0u;
    // 0x25cba0: 0xc050250  jal         func_140940
    ctx->pc = 0x25CBA0u;
    SET_GPR_U32(ctx, 31, 0x25CBA8u);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CBA0u, 0x25CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBA8u;
label_25cba8:
    // 0x25cba8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25cba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbac: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x25CBACu;
    {
        const bool branch_taken_0x25cbac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cbac) {
            ctx->pc = 0x25CBE8u;
            goto label_25cbe8;
        }
    }
    ctx->pc = 0x25CBB4u;
    // 0x25cbb4: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x25cbb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25cbb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbbc: 0x92880000  lbu         $t0, 0x0($s4)
    ctx->pc = 0x25cbbcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25cbc0: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x25CBC0u;
    SET_GPR_U32(ctx, 31, 0x25CBC8u);
    ctx->pc = 0x25CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CBC0u;
    // 0x25cbc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x25CBC0u, 0x25CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBC8u;
label_25cbc8:
    // 0x25cbc8: 0x92670000  lbu         $a3, 0x0($s3)
    ctx->pc = 0x25cbc8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25cbcc: 0x2571021  addu        $v0, $s2, $s7
    ctx->pc = 0x25cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x25cbd0: 0x92880000  lbu         $t0, 0x0($s4)
    ctx->pc = 0x25cbd0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25cbd4: 0x24460124  addiu       $a2, $v0, 0x124
    ctx->pc = 0x25cbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x25cbd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbdc: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x25CBDCu;
    SET_GPR_U32(ctx, 31, 0x25CBE4u);
    ctx->pc = 0x25CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CBDCu;
    // 0x25cbe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x25CBDCu, 0x25CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBE4u;
label_25cbe4:
    // 0x25cbe4: 0x0  nop
    ctx->pc = 0x25cbe4u;
    // NOP
label_25cbe8:
    // 0x25cbe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25cbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25cbec: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x25cbecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25cbf0: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x25cbf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x25cbf4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x25cbf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x25cbf8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x25cbf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x25cbfc: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x25CBFCu;
    {
        const bool branch_taken_0x25cbfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBFCu;
        // 0x25cc00: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbfc) {
            ctx->pc = 0x25CB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cb84;
        }
    }
    ctx->pc = 0x25CC04u;
    // 0x25cc04: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x25cc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25cc08: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25cc08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25cc0c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25cc0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25cc10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25cc10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25cc14: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25cc14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25cc18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25cc18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25cc1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25cc1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25cc20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25cc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cc24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25cc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cc28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25cc28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC2Cu;
        // 0x25cc30: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CC34u;
    // 0x25cc34: 0x0  nop
    ctx->pc = 0x25cc34u;
    // NOP
    // 0x25cc38: 0x0  nop
    ctx->pc = 0x25cc38u;
    // NOP
    // 0x25cc3c: 0x0  nop
    ctx->pc = 0x25cc3cu;
    // NOP
    ctx->pc = 0x25cc40u;
}
