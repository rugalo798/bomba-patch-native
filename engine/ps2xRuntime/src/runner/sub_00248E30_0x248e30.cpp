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

// Function: sub_00248E30
// Address: 0x248e30 - 0x249090
void sub_00248E30_0x248e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248E30_0x248e30");
#endif

    switch (ctx->pc) {
        case 0x248e40u: goto label_248e40;
        case 0x248ed0u: goto label_248ed0;
        case 0x248ef0u: goto label_248ef0;
        case 0x248f04u: goto label_248f04;
        case 0x248f38u: goto label_248f38;
        case 0x248f40u: goto label_248f40;
        case 0x248fc8u: goto label_248fc8;
        case 0x249014u: goto label_249014;
        default: break;
    }

    ctx->pc = 0x248e30u;

    // 0x248e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248e34: 0xaf809e6c  sw          $zero, -0x6194($gp)
    ctx->pc = 0x248e34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942316), GPR_U32(ctx, 0));
    // 0x248e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_248e40:
    // 0x248e40: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x248e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x248e44: 0x240300d4  addiu       $v1, $zero, 0xD4
    ctx->pc = 0x248e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248e48: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x248e48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x248e4c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x248e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248e50: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248e54: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248e58: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x248e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248e5c: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x248e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x248e60: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x248E60u;
    {
        const bool branch_taken_0x248e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x248e60) {
            ctx->pc = 0x249070u;
            goto label_249070;
        }
    }
    ctx->pc = 0x248E68u;
    // 0x248e68: 0x8cc40038  lw          $a0, 0x38($a2)
    ctx->pc = 0x248e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x248e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248e70: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x248E70u;
    {
        const bool branch_taken_0x248e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x248e70) {
            ctx->pc = 0x248EF0u;
            goto label_248ef0;
        }
    }
    ctx->pc = 0x248E78u;
    // 0x248e78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x248e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248e7c: 0x14850014  bne         $a0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x248E7Cu;
    {
        const bool branch_taken_0x248e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x248e7c) {
            ctx->pc = 0x248ED0u;
            goto label_248ed0;
        }
    }
    ctx->pc = 0x248E84u;
    // 0x248e84: 0x8cc40098  lw          $a0, 0x98($a2)
    ctx->pc = 0x248e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 152)));
    // 0x248e88: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248e8c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x248E8Cu;
    {
        const bool branch_taken_0x248e8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x248e8c) {
            ctx->pc = 0x248ED0u;
            goto label_248ed0;
        }
    }
    ctx->pc = 0x248E94u;
    // 0x248e94: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248e98: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248e9c: 0xac453dc0  sw          $a1, 0x3DC0($v0)
    ctx->pc = 0x248e9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x563DC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DC0u, _value); } while (0);
    // 0x248ea0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248ea4: 0xac643db8  sw          $a0, 0x3DB8($v1)
    ctx->pc = 0x248ea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x563DB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DB8u, _value); } while (0);
    // 0x248ea8: 0xac403dd4  sw          $zero, 0x3DD4($v0)
    ctx->pc = 0x248ea8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x563DD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DD4u, _value); } while (0);
    // 0x248eac: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248eb0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x248eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x248eb4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248eb8: 0xac433dc8  sw          $v1, 0x3DC8($v0)
    ctx->pc = 0x248eb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x563DC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DC8u, _value); } while (0);
    // 0x248ebc: 0x24843db0  addiu       $a0, $a0, 0x3DB0
    ctx->pc = 0x248ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15792));
    // 0x248ec0: 0x8f839e98  lw          $v1, -0x6168($gp)
    ctx->pc = 0x248ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x248ec4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248ec8: 0xc091954  jal         func_246550
    ctx->pc = 0x248EC8u;
    SET_GPR_U32(ctx, 31, 0x248ED0u);
    ctx->pc = 0x248ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EC8u;
    // 0x248ecc: 0xac433dc4  sw          $v1, 0x3DC4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 15812), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246550u, 0x248EC8u, 0x248ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248ED0u;
label_248ed0:
    // 0x248ed0: 0x8f859e6c  lw          $a1, -0x6194($gp)
    ctx->pc = 0x248ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942316)));
    // 0x248ed4: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x248ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248ed8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248edc: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248ee0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x248ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248ee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x248ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248ee8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x248EE8u;
    {
        const bool branch_taken_0x248ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EE8u;
        // 0x248eec: 0xac600038  sw          $zero, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ee8) {
            ctx->pc = 0x249070u;
            goto label_249070;
        }
    }
    ctx->pc = 0x248EF0u;
label_248ef0:
    // 0x248ef0: 0x8f829e94  lw          $v0, -0x616C($gp)
    ctx->pc = 0x248ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942356)));
    // 0x248ef4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x248EF4u;
    {
        const bool branch_taken_0x248ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248ef4) {
            ctx->pc = 0x248F38u;
            goto label_248f38;
        }
    }
    ctx->pc = 0x248EFCu;
    // 0x248efc: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x248EFCu;
    SET_GPR_U32(ctx, 31, 0x248F04u);
    ctx->pc = 0x248F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EFCu;
    // 0x248f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x248EFCu, 0x248F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F04u;
label_248f04:
    // 0x248f04: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x248F04u;
    {
        const bool branch_taken_0x248f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248f04) {
            ctx->pc = 0x249070u;
            goto label_249070;
        }
    }
    ctx->pc = 0x248F0Cu;
    // 0x248f0c: 0x8f859e6c  lw          $a1, -0x6194($gp)
    ctx->pc = 0x248f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942316)));
    // 0x248f10: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x248f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248f14: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248f18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248f1c: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248f20: 0xaf829e94  sw          $v0, -0x616C($gp)
    ctx->pc = 0x248f20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942356), GPR_U32(ctx, 2));
    // 0x248f24: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x248f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248f28: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x248f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248f2c: 0xace00098  sw          $zero, 0x98($a3)
    ctx->pc = 0x248f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 0));
    // 0x248f30: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x248F30u;
    {
        const bool branch_taken_0x248f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F30u;
        // 0x248f34: 0x24e20098  addiu       $v0, $a3, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f30) {
            ctx->pc = 0x248F70u;
            goto label_248f70;
        }
    }
    ctx->pc = 0x248F38u;
label_248f38:
    // 0x248f38: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x248F38u;
    SET_GPR_U32(ctx, 31, 0x248F40u);
    ctx->pc = 0x248F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F38u;
    // 0x248f3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x248F38u, 0x248F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F40u;
label_248f40:
    // 0x248f40: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x248F40u;
    {
        const bool branch_taken_0x248f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248f40) {
            ctx->pc = 0x249070u;
            goto label_249070;
        }
    }
    ctx->pc = 0x248F48u;
    // 0x248f48: 0x8f859e6c  lw          $a1, -0x6194($gp)
    ctx->pc = 0x248f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942316)));
    // 0x248f4c: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x248f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248f50: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248f54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248f58: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248f5c: 0xaf809e94  sw          $zero, -0x616C($gp)
    ctx->pc = 0x248f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942356), GPR_U32(ctx, 0));
    // 0x248f60: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x248f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248f64: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x248f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248f68: 0xace20098  sw          $v0, 0x98($a3)
    ctx->pc = 0x248f68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 2));
    // 0x248f6c: 0x24e20098  addiu       $v0, $a3, 0x98
    ctx->pc = 0x248f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 152));
label_248f70:
    // 0x248f70: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x248f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248f74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248f78: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248f7c: 0xac433dc0  sw          $v1, 0x3DC0($v0)
    ctx->pc = 0x248f7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x563DC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DC0u, _value); } while (0);
    // 0x248f80: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248f84: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248f88: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x248f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x248f8c: 0xac663db8  sw          $a2, 0x3DB8($v1)
    ctx->pc = 0x248f8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x563DB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DB8u, _value); } while (0);
    // 0x248f90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x248f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x248f94: 0x8c8500c8  lw          $a1, 0xC8($a0)
    ctx->pc = 0x248f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x248f98: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248f9c: 0x8c8400d0  lw          $a0, 0xD0($a0)
    ctx->pc = 0x248f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x248fa0: 0x1480002b  bnez        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x248FA0u;
    {
        const bool branch_taken_0x248fa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x248FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FA0u;
        // 0x248fa4: 0xac453dd4  sw          $a1, 0x3DD4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15828), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248fa0) {
            ctx->pc = 0x249050u;
            goto label_249050;
        }
    }
    ctx->pc = 0x248FA8u;
    // 0x248fa8: 0x8ce300cc  lw          $v1, 0xCC($a3)
    ctx->pc = 0x248fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 204)));
    // 0x248fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248fb0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x248FB0u;
    {
        const bool branch_taken_0x248fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248fb0) {
            ctx->pc = 0x249060u;
            goto label_249060;
        }
    }
    ctx->pc = 0x248FB8u;
    // 0x248fb8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x248fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x248fbc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248fc0: 0xac433db4  sw          $v1, 0x3DB4($v0)
    ctx->pc = 0x248fc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x563DB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DB4u, _value); } while (0);
    // 0x248fc4: 0x0  nop
    ctx->pc = 0x248fc4u;
    // NOP
label_248fc8:
    // 0x248fc8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248fcc: 0xac403dc8  sw          $zero, 0x3DC8($v0)
    ctx->pc = 0x248fccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x563DC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DC8u, _value); } while (0);
    // 0x248fd0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248fd4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248fd8: 0x8ce70054  lw          $a3, 0x54($a3)
    ctx->pc = 0x248fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x248fdc: 0xac403dc4  sw          $zero, 0x3DC4($v0)
    ctx->pc = 0x248fdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x563DC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DC4u, _value); } while (0);
    // 0x248fe0: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248fe4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x248fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248fe8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248fec: 0xac463dd0  sw          $a2, 0x3DD0($v0)
    ctx->pc = 0x248fecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x563DD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DD0u, _value); } while (0);
    // 0x248ff0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248ff4: 0xac803de0  sw          $zero, 0x3DE0($a0)
    ctx->pc = 0x248ff4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x563DE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DE0u, _value); } while (0);
    // 0x248ff8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248ffc: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249000: 0xac663dd8  sw          $a2, 0x3DD8($v1)
    ctx->pc = 0x249000u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x563DD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DD8u, _value); } while (0);
    // 0x249004: 0xaca73db0  sw          $a3, 0x3DB0($a1)
    ctx->pc = 0x249004u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x563DB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DB0u, _value); } while (0);
    // 0x249008: 0x24843db0  addiu       $a0, $a0, 0x3DB0
    ctx->pc = 0x249008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15792));
    // 0x24900c: 0xc091954  jal         func_246550
    ctx->pc = 0x24900Cu;
    SET_GPR_U32(ctx, 31, 0x249014u);
    ctx->pc = 0x249010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24900Cu;
    // 0x249010: 0xac463ddc  sw          $a2, 0x3DDC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 15836), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246550u, 0x24900Cu, 0x249014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249014u;
label_249014:
    // 0x249014: 0x8f869e6c  lw          $a2, -0x6194($gp)
    ctx->pc = 0x249014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942316)));
    // 0x249018: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x249018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24901c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24901cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249020: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249024: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x249024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x249028: 0x24638790  addiu       $v1, $v1, -0x7870
    ctx->pc = 0x249028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936464));
    // 0x24902c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x24902cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249030: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x249030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249034: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x249034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x249038: 0x8c840098  lw          $a0, 0x98($a0)
    ctx->pc = 0x249038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x24903c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x24903cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x249040: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x249040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249044: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x249044u;
    {
        const bool branch_taken_0x249044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249044u;
        // 0x249048: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249044) {
            ctx->pc = 0x248ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248ed0;
        }
    }
    ctx->pc = 0x24904Cu;
    // 0x24904c: 0x0  nop
    ctx->pc = 0x24904cu;
    // NOP
label_249050:
    // 0x249050: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249054: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x249054u;
    {
        const bool branch_taken_0x249054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249054u;
        // 0x249058: 0xac443db4  sw          $a0, 0x3DB4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15796), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249054) {
            ctx->pc = 0x248FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248fc8;
        }
    }
    ctx->pc = 0x24905Cu;
    // 0x24905c: 0x0  nop
    ctx->pc = 0x24905cu;
    // NOP
label_249060:
    // 0x249060: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249064: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x249064u;
    {
        const bool branch_taken_0x249064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249064u;
        // 0x249068: 0xac403db4  sw          $zero, 0x3DB4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15796), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249064) {
            ctx->pc = 0x248FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248fc8;
        }
    }
    ctx->pc = 0x24906Cu;
    // 0x24906c: 0x0  nop
    ctx->pc = 0x24906cu;
    // NOP
label_249070:
    // 0x249070: 0x8f839e6c  lw          $v1, -0x6194($gp)
    ctx->pc = 0x249070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942316)));
    // 0x249074: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x249074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249078: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x249078u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24907c: 0x1460ff70  bnez        $v1, . + 4 + (-0x90 << 2)
    ctx->pc = 0x24907Cu;
    {
        const bool branch_taken_0x24907c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x249080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24907Cu;
        // 0x249080: 0xaf849e6c  sw          $a0, -0x6194($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942316), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24907c) {
            ctx->pc = 0x248E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248e40;
        }
    }
    ctx->pc = 0x249084u;
    // 0x249084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249088: 0x3e00008  jr          $ra
    ctx->pc = 0x249088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249088u;
        // 0x24908c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249090u;
}
