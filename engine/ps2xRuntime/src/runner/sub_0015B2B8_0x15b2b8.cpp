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

// Function: sub_0015B2B8
// Address: 0x15b2b8 - 0x15b448
void sub_0015B2B8_0x15b2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B2B8_0x15b2b8");
#endif

    switch (ctx->pc) {
        case 0x15b300u: goto label_15b300;
        case 0x15b310u: goto label_15b310;
        case 0x15b320u: goto label_15b320;
        case 0x15b380u: goto label_15b380;
        case 0x15b3c0u: goto label_15b3c0;
        case 0x15b3d4u: goto label_15b3d4;
        case 0x15b3e4u: goto label_15b3e4;
        case 0x15b3ecu: goto label_15b3ec;
        case 0x15b3f4u: goto label_15b3f4;
        case 0x15b3fcu: goto label_15b3fc;
        case 0x15b40cu: goto label_15b40c;
        case 0x15b420u: goto label_15b420;
        default: break;
    }

    ctx->pc = 0x15b2b8u;

    // 0x15b2b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15b2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15b2bc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b2c0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x15b2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x15b2c4: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x15b2c4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x15b2c8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15b2cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15b2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b2d0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15b2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x15b2d4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b2d8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15b2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x15b2dc: 0x2442e070  addiu       $v0, $v0, -0x1F90
    ctx->pc = 0x15b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959216));
    // 0x15b2e0: 0x8e45e074  lw          $a1, -0x1F8C($s2)
    ctx->pc = 0x15b2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35E074u));
    // 0x15b2e4: 0x2463e0cc  addiu       $v1, $v1, -0x1F34
    ctx->pc = 0x15b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959308));
    // 0x15b2e8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x15b2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x35E070u));
    // 0x15b2ec: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x15b2ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35E0CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0CCu, _value); } while (0);
    // 0x15b2f0: 0x54a0004c  bnel        $a1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x15B2F0u;
    {
        const bool branch_taken_0x15b2f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b2f0) {
            ctx->pc = 0x15B2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B2F0u;
            // 0x15b2f4: 0x2643e074  addiu       $v1, $s2, -0x1F8C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959220));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B424u;
            goto label_15b424;
        }
    }
    ctx->pc = 0x15B2F8u;
    // 0x15b2f8: 0xc05d55a  jal         func_175568
    ctx->pc = 0x15B2F8u;
    SET_GPR_U32(ctx, 31, 0x15B300u);
    ctx->pc = 0x175568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175568u, 0x15B2F8u, 0x15B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B300u;
label_15b300:
    // 0x15b300: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15b300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15b304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b308: 0xc05d492  jal         func_175248
    ctx->pc = 0x15B308u;
    SET_GPR_U32(ctx, 31, 0x15B310u);
    ctx->pc = 0x15B30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B308u;
    // 0x15b30c: 0x2484a5e8  addiu       $a0, $a0, -0x5A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175248u, 0x15B308u, 0x15B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B310u;
label_15b310:
    // 0x15b310: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15b310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15b314: 0x2484a670  addiu       $a0, $a0, -0x5990
    ctx->pc = 0x15b314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944368));
    // 0x15b318: 0xc05d498  jal         func_175260
    ctx->pc = 0x15B318u;
    SET_GPR_U32(ctx, 31, 0x15B320u);
    ctx->pc = 0x15B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B318u;
    // 0x15b31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175260u, 0x15B318u, 0x15B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B320u;
label_15b320:
    // 0x15b320: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15b320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x15b324: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x15b324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x15b328: 0x2442dd90  addiu       $v0, $v0, -0x2270
    ctx->pc = 0x15b328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958480));
    // 0x15b32c: 0x2463dd98  addiu       $v1, $v1, -0x2268
    ctx->pc = 0x15b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958488));
    // 0x15b330: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x15b330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD94u, _value); } while (0);
    // 0x15b334: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x15b334u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDD90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD90u, _value); } while (0);
    // 0x15b338: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x15b338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDD9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD9Cu, _value); } while (0);
    // 0x15b33c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x15B33Cu;
    {
        const bool branch_taken_0x15b33c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B33Cu;
        // 0x15b340: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b33c) {
            ctx->pc = 0x15B380u;
            goto label_15b380;
        }
    }
    ctx->pc = 0x15B344u;
    // 0x15b344: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x15b344u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x15b348: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x15b348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x15b34c: 0x2624e080  addiu       $a0, $s1, -0x1F80
    ctx->pc = 0x15b34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959232));
    // 0x15b350: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x15b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x15b354: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x15b354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E098u, _value); } while (0);
    // 0x15b358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b35c: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x15b35cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E094u, _value); } while (0);
    // 0x15b360: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15b360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15b364: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x15b364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E080u, _value); } while (0);
    // 0x15b368: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x15b368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15b36c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x15b36cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E084u, _value); } while (0);
    // 0x15b370: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x15b370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x15b374: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x15b374u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E08Cu, _value); } while (0);
    // 0x15b378: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15B378u;
    {
        const bool branch_taken_0x15b378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B378u;
        // 0x15b37c: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b378) {
            ctx->pc = 0x15B3B8u;
            goto label_15b3b8;
        }
    }
    ctx->pc = 0x15B380u;
label_15b380:
    // 0x15b380: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x15b380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15b384: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x15b384u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x15b388: 0x2624e080  addiu       $a0, $s1, -0x1F80
    ctx->pc = 0x15b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959232));
    // 0x15b38c: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x15b38cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E094u, _value); } while (0);
    // 0x15b390: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b394: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x15b394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E080u, _value); } while (0);
    // 0x15b398: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x15b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15b39c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x15b39cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E084u, _value); } while (0);
    // 0x15b3a0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x15b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15b3a4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x15b3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E08Cu, _value); } while (0);
    // 0x15b3a8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15b3ac: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x15b3acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E090u, _value); } while (0);
    // 0x15b3b0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15b3b4: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x15b3b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E098u, _value); } while (0);
label_15b3b8:
    // 0x15b3b8: 0xc041494  jal         func_105250
    ctx->pc = 0x15B3B8u;
    SET_GPR_U32(ctx, 31, 0x15B3C0u);
    ctx->pc = 0x15B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3B8u;
    // 0x15b3bc: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x15B3B8u, 0x15B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3C0u;
label_15b3c0:
    // 0x15b3c0: 0x2610e118  addiu       $s0, $s0, -0x1EE8
    ctx->pc = 0x15b3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959384));
    // 0x15b3c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x15b3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b3c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15b3cc: 0xc041498  jal         func_105260
    ctx->pc = 0x15B3CCu;
    SET_GPR_U32(ctx, 31, 0x15B3D4u);
    ctx->pc = 0x15B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3CCu;
    // 0x15b3d0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105260u, 0x15B3CCu, 0x15B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3D4u;
label_15b3d4:
    // 0x15b3d4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b3d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x15b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b3dc: 0xc056baa  jal         func_15AEA8
    ctx->pc = 0x15B3DCu;
    SET_GPR_U32(ctx, 31, 0x15B3E4u);
    ctx->pc = 0x15B3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3DCu;
    // 0x15b3e0: 0xac6259a8  sw          $v0, 0x59A8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 22952), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AEA8u, 0x15B3DCu, 0x15B3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3E4u;
label_15b3e4:
    // 0x15b3e4: 0xc056c02  jal         func_15B008
    ctx->pc = 0x15B3E4u;
    SET_GPR_U32(ctx, 31, 0x15B3ECu);
    ctx->pc = 0x15B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B008u, 0x15B3E4u, 0x15B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3ECu;
label_15b3ec:
    // 0x15b3ec: 0xc056c24  jal         func_15B090
    ctx->pc = 0x15B3ECu;
    SET_GPR_U32(ctx, 31, 0x15B3F4u);
    ctx->pc = 0x15B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B090u, 0x15B3ECu, 0x15B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3F4u;
label_15b3f4:
    // 0x15b3f4: 0xc056c46  jal         func_15B118
    ctx->pc = 0x15B3F4u;
    SET_GPR_U32(ctx, 31, 0x15B3FCu);
    ctx->pc = 0x15B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B118u, 0x15B3F4u, 0x15B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3FCu;
label_15b3fc:
    // 0x15b3fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b400: 0x2622e080  addiu       $v0, $s1, -0x1F80
    ctx->pc = 0x15b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959232));
    // 0x15b404: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B404u;
    SET_GPR_U32(ctx, 31, 0x15B40Cu);
    ctx->pc = 0x15B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B404u;
    // 0x15b408: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B404u, 0x15B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B40Cu;
label_15b40c:
    // 0x15b40c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15b410: 0x24a5a7c8  addiu       $a1, $a1, -0x5838
    ctx->pc = 0x15b410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944712));
    // 0x15b414: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x15b414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15b418: 0xc05d45c  jal         func_175170
    ctx->pc = 0x15B418u;
    SET_GPR_U32(ctx, 31, 0x15B420u);
    ctx->pc = 0x15B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B418u;
    // 0x15b41c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175170u, 0x15B418u, 0x15B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B420u;
label_15b420:
    // 0x15b420: 0x2643e074  addiu       $v1, $s2, -0x1F8C
    ctx->pc = 0x15b420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959220));
label_15b424:
    // 0x15b424: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x15b424u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15b428: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15b42c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15b42cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b430: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15b430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b434: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15b438: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15b438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15b43c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x15b43cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x15b440: 0x3e00008  jr          $ra
    ctx->pc = 0x15B440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B440u;
        // 0x15b444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B448u;
}
