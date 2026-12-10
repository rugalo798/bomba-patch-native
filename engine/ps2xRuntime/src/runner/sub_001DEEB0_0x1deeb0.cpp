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

// Function: sub_001DEEB0
// Address: 0x1deeb0 - 0x1df190
void sub_001DEEB0_0x1deeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEEB0_0x1deeb0");
#endif

    switch (ctx->pc) {
        case 0x1def04u: goto label_1def04;
        case 0x1def10u: goto label_1def10;
        case 0x1def38u: goto label_1def38;
        case 0x1def64u: goto label_1def64;
        case 0x1def74u: goto label_1def74;
        case 0x1def8cu: goto label_1def8c;
        case 0x1defbcu: goto label_1defbc;
        case 0x1defe4u: goto label_1defe4;
        case 0x1df020u: goto label_1df020;
        case 0x1df05cu: goto label_1df05c;
        case 0x1df070u: goto label_1df070;
        case 0x1df08cu: goto label_1df08c;
        case 0x1df09cu: goto label_1df09c;
        case 0x1df0dcu: goto label_1df0dc;
        case 0x1df0f8u: goto label_1df0f8;
        case 0x1df118u: goto label_1df118;
        case 0x1df120u: goto label_1df120;
        case 0x1df134u: goto label_1df134;
        case 0x1df144u: goto label_1df144;
        case 0x1df14cu: goto label_1df14c;
        case 0x1df154u: goto label_1df154;
        default: break;
    }

    ctx->pc = 0x1deeb0u;

    // 0x1deeb0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1deeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1deeb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1deeb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deeb8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1deeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1deebc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1deebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1deec0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1deec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1deec4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1deec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1deec8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1deec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1deecc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1deeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1deed0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1deed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1deed4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1deed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1deed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1deed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1deedc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1deedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1deee0: 0xafa500f0  sw          $a1, 0xF0($sp)
    ctx->pc = 0x1deee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 5));
    // 0x1deee4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1deee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deee8: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x1DEEE8u;
    {
        const bool branch_taken_0x1deee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEE8u;
        // 0x1deeec: 0xafa400f4  sw          $a0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deee8) {
            ctx->pc = 0x1DF118u;
            goto label_1df118;
        }
    }
    ctx->pc = 0x1DEEF0u;
    // 0x1deef0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1deef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deef4: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1DEEF4u;
    {
        const bool branch_taken_0x1deef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1deef4) {
            ctx->pc = 0x1DF118u;
            goto label_1df118;
        }
    }
    ctx->pc = 0x1DEEFCu;
    // 0x1deefc: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1DEEFCu;
    SET_GPR_U32(ctx, 31, 0x1DEF04u);
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1DEEFCu, 0x1DEF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF04u;
label_1def04:
    // 0x1def04: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x1def04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1def08: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1DEF08u;
    SET_GPR_U32(ctx, 31, 0x1DEF10u);
    ctx->pc = 0x1DEF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF08u;
    // 0x1def0c: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1DEF08u, 0x1DEF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF10u;
label_1def10:
    // 0x1def10: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1DEF10u;
    {
        const bool branch_taken_0x1def10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF10u;
        // 0x1def14: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def10) {
            ctx->pc = 0x1DF120u;
            goto label_1df120;
        }
    }
    ctx->pc = 0x1DEF18u;
    // 0x1def18: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x1def18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1def1c: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x1def1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1def20: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1def20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1def24: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1def24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1def28: 0xa7a500f8  sh          $a1, 0xF8($sp)
    ctx->pc = 0x1def28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 5));
    // 0x1def2c: 0xa7a400fa  sh          $a0, 0xFA($sp)
    ctx->pc = 0x1def2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 250), (uint16_t)GPR_U32(ctx, 4));
    // 0x1def30: 0xa7a300fc  sh          $v1, 0xFC($sp)
    ctx->pc = 0x1def30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 3));
    // 0x1def34: 0xa7a200fe  sh          $v0, 0xFE($sp)
    ctx->pc = 0x1def34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 2));
label_1def38:
    // 0x1def38: 0x97b200fc  lhu         $s2, 0xFC($sp)
    ctx->pc = 0x1def38u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1def3c: 0x32e7ffff  andi        $a3, $s7, 0xFFFF
    ctx->pc = 0x1def3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x1def40: 0x97a300f8  lhu         $v1, 0xF8($sp)
    ctx->pc = 0x1def40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1def44: 0x97b000fe  lhu         $s0, 0xFE($sp)
    ctx->pc = 0x1def44u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x1def48: 0x97a500fa  lhu         $a1, 0xFA($sp)
    ctx->pc = 0x1def48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 250)));
    // 0x1def4c: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x1def4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1def50: 0xe3082a  slt         $at, $a3, $v1
    ctx->pc = 0x1def50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1def54: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEF54u;
    {
        const bool branch_taken_0x1def54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF54u;
        // 0x1def58: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def54) {
            ctx->pc = 0x1DEF64u;
            goto label_1def64;
        }
    }
    ctx->pc = 0x1DEF5Cu;
    // 0x1def5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF5Cu;
    {
        const bool branch_taken_0x1def5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF5Cu;
        // 0x1def60: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def5c) {
            ctx->pc = 0x1DEF74u;
            goto label_1def74;
        }
    }
    ctx->pc = 0x1DEF64u;
label_1def64:
    // 0x1def64: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEF64u;
    {
        const bool branch_taken_0x1def64 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1def64) {
            ctx->pc = 0x1DEF74u;
            goto label_1def74;
        }
    }
    ctx->pc = 0x1DEF6Cu;
    // 0x1def6c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DEF6Cu;
    {
        const bool branch_taken_0x1def6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF6Cu;
        // 0x1def70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def6c) {
            ctx->pc = 0x1DEF74u;
            goto label_1def74;
        }
    }
    ctx->pc = 0x1DEF74u;
label_1def74:
    // 0x1def74: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1def74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1def78: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x1def78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1def7c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEF7Cu;
    {
        const bool branch_taken_0x1def7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF7Cu;
        // 0x1def80: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def7c) {
            ctx->pc = 0x1DEF8Cu;
            goto label_1def8c;
        }
    }
    ctx->pc = 0x1DEF84u;
    // 0x1def84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEF84u;
    {
        const bool branch_taken_0x1def84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF84u;
        // 0x1def88: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def84) {
            ctx->pc = 0x1DEFA0u;
            goto label_1defa0;
        }
    }
    ctx->pc = 0x1DEF8Cu;
label_1def8c:
    // 0x1def8c: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEF8Cu;
    {
        const bool branch_taken_0x1def8c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1def8c) {
            ctx->pc = 0x1DEF98u;
            goto label_1def98;
        }
    }
    ctx->pc = 0x1DEF94u;
    // 0x1def94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1def94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1def98:
    // 0x1def98: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1def98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1def9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1defa0:
    // 0x1defa0: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1defa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1defa4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1defa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1defa8: 0xe2082a  slt         $at, $a3, $v0
    ctx->pc = 0x1defa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1defac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEFACu;
    {
        const bool branch_taken_0x1defac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1defac) {
            ctx->pc = 0x1DEFBCu;
            goto label_1defbc;
        }
    }
    ctx->pc = 0x1DEFB4u;
    // 0x1defb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEFB4u;
    {
        const bool branch_taken_0x1defb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFB4u;
        // 0x1defb8: 0x8fa400f4  lw          $a0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1defb4) {
            ctx->pc = 0x1DEFD0u;
            goto label_1defd0;
        }
    }
    ctx->pc = 0x1DEFBCu;
label_1defbc:
    // 0x1defbc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEFBCu;
    {
        const bool branch_taken_0x1defbc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1defbc) {
            ctx->pc = 0x1DEFC8u;
            goto label_1defc8;
        }
    }
    ctx->pc = 0x1DEFC4u;
    // 0x1defc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1defc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1defc8:
    // 0x1defc8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1defc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1defcc: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x1defccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_1defd0:
    // 0x1defd0: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x1defd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1defd4: 0x307effff  andi        $fp, $v1, 0xFFFF
    ctx->pc = 0x1defd4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1defd8: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x1defd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1defdc: 0xc0772ac  jal         func_1DCAB0
    ctx->pc = 0x1DEFDCu;
    SET_GPR_U32(ctx, 31, 0x1DEFE4u);
    ctx->pc = 0x1DEFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEFDCu;
    // 0x1defe0: 0xa7a200e0  sh          $v0, 0xE0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAB0u, 0x1DEFDCu, 0x1DEFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFE4u;
label_1defe4:
    // 0x1defe4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1defe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1defe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1defe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1defec: 0x5222000c  beql        $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DEFECu;
    {
        const bool branch_taken_0x1defec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1defec) {
            ctx->pc = 0x1DEFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEFECu;
            // 0x1deff0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF020u;
            goto label_1df020;
        }
    }
    ctx->pc = 0x1DEFF4u;
    // 0x1deff4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1deff8: 0x52230012  beql        $s1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DEFF8u;
    {
        const bool branch_taken_0x1deff8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1deff8) {
            ctx->pc = 0x1DEFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEFF8u;
            // 0x1deffc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF044u;
            goto label_1df044;
        }
    }
    ctx->pc = 0x1DF000u;
    // 0x1df000: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1df000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df004: 0x5222000f  beql        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DF004u;
    {
        const bool branch_taken_0x1df004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df004) {
            ctx->pc = 0x1DF008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF004u;
            // 0x1df008: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF044u;
            goto label_1df044;
        }
    }
    ctx->pc = 0x1DF00Cu;
    // 0x1df00c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1df00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df010: 0x5222000c  beql        $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DF010u;
    {
        const bool branch_taken_0x1df010 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df010) {
            ctx->pc = 0x1DF014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF010u;
            // 0x1df014: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF044u;
            goto label_1df044;
        }
    }
    ctx->pc = 0x1DF018u;
    // 0x1df018: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DF018u;
    {
        const bool branch_taken_0x1df018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF018u;
        // 0x1df01c: 0x3242ffff  andi        $v0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df018) {
            ctx->pc = 0x1DF048u;
            goto label_1df048;
        }
    }
    ctx->pc = 0x1DF020u;
label_1df020:
    // 0x1df020: 0x121042  srl         $v0, $s2, 1
    ctx->pc = 0x1df020u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1df024: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1df024u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1df028: 0x1e1042  srl         $v0, $fp, 1
    ctx->pc = 0x1df028u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 30), 1));
    // 0x1df02c: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x1df02cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1df030: 0x97a200e0  lhu         $v0, 0xE0($sp)
    ctx->pc = 0x1df030u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df034: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1df034u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1df038: 0xa7a200e0  sh          $v0, 0xE0($sp)
    ctx->pc = 0x1df038u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 2));
    // 0x1df03c: 0x171042  srl         $v0, $s7, 1
    ctx->pc = 0x1df03cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 23), 1));
    // 0x1df040: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x1df040u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1df044:
    // 0x1df044: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x1df044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_1df048:
    // 0x1df048: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1df048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1df04c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1df04cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df050: 0x2829818  mult        $s3, $s4, $v0
    ctx->pc = 0x1df050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1df054: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1DF054u;
    SET_GPR_U32(ctx, 31, 0x1DF05Cu);
    ctx->pc = 0x1DF058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF054u;
    // 0x1df058: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1DF054u, 0x1DF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF05Cu;
label_1df05c:
    // 0x1df05c: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x1df05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1df060: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1df060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df064: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1df064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1df068: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DF068u;
    SET_GPR_U32(ctx, 31, 0x1DF070u);
    ctx->pc = 0x1DF06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF068u;
    // 0x1df06c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DF068u, 0x1DF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF070u;
label_1df070:
    // 0x1df070: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1df070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1df074: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x1df074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1df078: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x1df078u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1df07c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1df07cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1df080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1df080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df084: 0xc0785b4  jal         func_1E16D0
    ctx->pc = 0x1DF084u;
    SET_GPR_U32(ctx, 31, 0x1DF08Cu);
    ctx->pc = 0x1DF088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF084u;
    // 0x1df088: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E16D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E16D0u, 0x1DF084u, 0x1DF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF08Cu;
label_1df08c:
    // 0x1df08c: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x1df08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1df090: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1df090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1df094: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1DF094u;
    SET_GPR_U32(ctx, 31, 0x1DF09Cu);
    ctx->pc = 0x1DF098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF094u;
    // 0x1df098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1DF094u, 0x1DF09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF09Cu;
label_1df09c:
    // 0x1df09c: 0x8fb500dc  lw          $s5, 0xDC($sp)
    ctx->pc = 0x1df09cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1df0a0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1df0a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1df0a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1df0a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df0a8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DF0A8u;
    {
        const bool branch_taken_0x1df0a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF0A8u;
        // 0x1df0ac: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df0a8) {
            ctx->pc = 0x1DF134u;
            goto label_1df134;
        }
    }
    ctx->pc = 0x1DF0B0u;
    // 0x1df0b0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1df0b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1df0b4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1df0b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1df0b8: 0x97a200e0  lhu         $v0, 0xE0($sp)
    ctx->pc = 0x1df0b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df0bc: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1df0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df0c0: 0x548818  mult        $s1, $v0, $s4
    ctx->pc = 0x1df0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1df0c4: 0x32f7ffff  andi        $s7, $s7, 0xFFFF
    ctx->pc = 0x1df0c4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x1df0c8: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x1df0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1df0cc: 0x7054f018  mult1       $fp, $v0, $s4
    ctx->pc = 0x1df0ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x1df0d0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1df0d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1df0d4: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x1df0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df0d8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1df0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1df0dc:
    // 0x1df0dc: 0x2f21018  mult        $v0, $s7, $s2
    ctx->pc = 0x1df0dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df0e0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x1df0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df0e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1df0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df0e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df0ec: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1df0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1df0f0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DF0F0u;
    SET_GPR_U32(ctx, 31, 0x1DF0F8u);
    ctx->pc = 0x1DF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF0F0u;
    // 0x1df0f4: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DF0F0u, 0x1DF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF0F8u;
label_1df0f8:
    // 0x1df0f8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1df0f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1df0fc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1df0fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1df100: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1df100u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1df104: 0x2d0102a  slt         $v0, $s6, $s0
    ctx->pc = 0x1df104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1df108: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DF108u;
    {
        const bool branch_taken_0x1df108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF108u;
        // 0x1df10c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df108) {
            ctx->pc = 0x1DF0DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df0dc;
        }
    }
    ctx->pc = 0x1DF110u;
    // 0x1df110: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF110u;
    {
        const bool branch_taken_0x1df110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF110u;
        // 0x1df114: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df110) {
            ctx->pc = 0x1DF138u;
            goto label_1df138;
        }
    }
    ctx->pc = 0x1DF118u;
label_1df118:
    // 0x1df118: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DF118u;
    {
        const bool branch_taken_0x1df118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF118u;
        // 0x1df11c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df118) {
            ctx->pc = 0x1DF158u;
            goto label_1df158;
        }
    }
    ctx->pc = 0x1DF120u;
label_1df120:
    // 0x1df120: 0xa7a000f8  sh          $zero, 0xF8($sp)
    ctx->pc = 0x1df120u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df124: 0xa7a000fa  sh          $zero, 0xFA($sp)
    ctx->pc = 0x1df124u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 250), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df128: 0xa7b700fc  sh          $s7, 0xFC($sp)
    ctx->pc = 0x1df128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 23));
    // 0x1df12c: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x1DF12Cu;
    {
        const bool branch_taken_0x1df12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF12Cu;
        // 0x1df130: 0xa7a600fe  sh          $a2, 0xFE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df12c) {
            ctx->pc = 0x1DEF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1def38;
        }
    }
    ctx->pc = 0x1DF134u;
label_1df134:
    // 0x1df134: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x1df134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_1df138:
    // 0x1df138: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1df138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1df13c: 0xc053140  jal         func_14C500
    ctx->pc = 0x1DF13Cu;
    SET_GPR_U32(ctx, 31, 0x1DF144u);
    ctx->pc = 0x1DF140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF13Cu;
    // 0x1df140: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1DF13Cu, 0x1DF144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF144u;
label_1df144:
    // 0x1df144: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DF144u;
    SET_GPR_U32(ctx, 31, 0x1DF14Cu);
    ctx->pc = 0x1DF148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF144u;
    // 0x1df148: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DF144u, 0x1DF14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF14Cu;
label_1df14c:
    // 0x1df14c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DF14Cu;
    SET_GPR_U32(ctx, 31, 0x1DF154u);
    ctx->pc = 0x1DF150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF14Cu;
    // 0x1df150: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DF14Cu, 0x1DF154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF154u;
label_1df154:
    // 0x1df154: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1df154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_1df158:
    // 0x1df158: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1df158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1df15c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1df15cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1df160: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1df160u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1df164: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1df164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1df168: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1df168u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df16c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1df16cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df170: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1df170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df17c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df180: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF180u;
        // 0x1df184: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF188u;
    // 0x1df188: 0x0  nop
    ctx->pc = 0x1df188u;
    // NOP
    // 0x1df18c: 0x0  nop
    ctx->pc = 0x1df18cu;
    // NOP
    ctx->pc = 0x1df190u;
}
