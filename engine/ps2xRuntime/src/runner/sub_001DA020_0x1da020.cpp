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

// Function: sub_001DA020
// Address: 0x1da020 - 0x1da130
void sub_001DA020_0x1da020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA020_0x1da020");
#endif

    switch (ctx->pc) {
        case 0x1da05cu: goto label_1da05c;
        case 0x1da064u: goto label_1da064;
        case 0x1da0bcu: goto label_1da0bc;
        case 0x1da0dcu: goto label_1da0dc;
        case 0x1da0fcu: goto label_1da0fc;
        default: break;
    }

    ctx->pc = 0x1da020u;

    // 0x1da020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1da020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1da024: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da028: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1da028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1da02c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1da02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1da030: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da034: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1da034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1da038: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1da038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da03c: 0x8c52a960  lw          $s2, -0x56A0($v0)
    ctx->pc = 0x1da03cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50A960u));
    // 0x1da040: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1da040u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1da044: 0x2610a968  addiu       $s0, $s0, -0x5698
    ctx->pc = 0x1da044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945128));
    // 0x1da048: 0xa080002c  sb          $zero, 0x2C($a0)
    ctx->pc = 0x1da048u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da04c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1da04cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1da050: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1da050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1da054: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DA054u;
    SET_GPR_U32(ctx, 31, 0x1DA05Cu);
    ctx->pc = 0x1DA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA054u;
    // 0x1da058: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DA054u, 0x1DA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA05Cu;
label_1da05c:
    // 0x1da05c: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1DA05Cu;
    SET_GPR_U32(ctx, 31, 0x1DA064u);
    ctx->pc = 0x1DA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA05Cu;
    // 0x1da060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1DA05Cu, 0x1DA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA064u;
label_1da064:
    // 0x1da064: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1da064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1da068: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da06c: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x1da06cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1da070: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1da070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da074: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x1da074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1da078: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x1da078u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x1da07c: 0xac65a960  sw          $a1, -0x56A0($v1)
    ctx->pc = 0x1da07cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A960u, _value); } while (0);
    // 0x1da080: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1da080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1da084: 0x50a4001d  beql        $a1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DA084u;
    {
        const bool branch_taken_0x1da084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1da084) {
            ctx->pc = 0x1DA088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA084u;
            // 0x1da088: 0xa224002d  sb          $a0, 0x2D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA0FCu;
            goto label_1da0fc;
        }
    }
    ctx->pc = 0x1DA08Cu;
    // 0x1da08c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1da08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1da090: 0x50a30012  beql        $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DA090u;
    {
        const bool branch_taken_0x1da090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da090) {
            ctx->pc = 0x1DA094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA090u;
            // 0x1da094: 0xa223002d  sb          $v1, 0x2D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA0DCu;
            goto label_1da0dc;
        }
    }
    ctx->pc = 0x1DA098u;
    // 0x1da098: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1da098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1da09c: 0x50a30007  beql        $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA09Cu;
    {
        const bool branch_taken_0x1da09c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da09c) {
            ctx->pc = 0x1DA0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA09Cu;
            // 0x1da0a0: 0xa223002d  sb          $v1, 0x2D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA0BCu;
            goto label_1da0bc;
        }
    }
    ctx->pc = 0x1DA0A4u;
    // 0x1da0a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da0a8: 0x50a30019  beql        $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DA0A8u;
    {
        const bool branch_taken_0x1da0a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da0a8) {
            ctx->pc = 0x1DA0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA0A8u;
            // 0x1da0ac: 0xa223002d  sb          $v1, 0x2D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA110u;
            goto label_1da110;
        }
    }
    ctx->pc = 0x1DA0B0u;
    // 0x1da0b0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1da0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1da0b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA0B4u;
    {
        const bool branch_taken_0x1da0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0B4u;
        // 0x1da0b8: 0xa223002d  sb          $v1, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0b4) {
            ctx->pc = 0x1DA110u;
            goto label_1da110;
        }
    }
    ctx->pc = 0x1DA0BCu;
label_1da0bc:
    // 0x1da0bc: 0x82040015  lb          $a0, 0x15($s0)
    ctx->pc = 0x1da0bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x1da0c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da0c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1da0c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da0c8: 0x0  nop
    ctx->pc = 0x1da0c8u;
    // NOP
    // 0x1da0cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1da0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1da0d0: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1da0d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1da0d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DA0D4u;
    {
        const bool branch_taken_0x1da0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0D4u;
        // 0x1da0d8: 0xe460a984  swc1        $f0, -0x567C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945156), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0d4) {
            ctx->pc = 0x1DA110u;
            goto label_1da110;
        }
    }
    ctx->pc = 0x1DA0DCu;
label_1da0dc:
    // 0x1da0dc: 0x82040016  lb          $a0, 0x16($s0)
    ctx->pc = 0x1da0dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1da0e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da0e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1da0e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da0e8: 0x0  nop
    ctx->pc = 0x1da0e8u;
    // NOP
    // 0x1da0ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1da0ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1da0f0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1da0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1da0f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA0F4u;
    {
        const bool branch_taken_0x1da0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0F4u;
        // 0x1da0f8: 0xe460a988  swc1        $f0, -0x5678($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0f4) {
            ctx->pc = 0x1DA110u;
            goto label_1da110;
        }
    }
    ctx->pc = 0x1DA0FCu;
label_1da0fc:
    // 0x1da0fc: 0x82030014  lb          $v1, 0x14($s0)
    ctx->pc = 0x1da0fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1da100: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1da100u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da104: 0x0  nop
    ctx->pc = 0x1da104u;
    // NOP
    // 0x1da108: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1da108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1da10c: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x1da10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_1da110:
    // 0x1da110: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1da110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da11c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da120: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA120u;
        // 0x1da124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA128u;
    // 0x1da128: 0x0  nop
    ctx->pc = 0x1da128u;
    // NOP
    // 0x1da12c: 0x0  nop
    ctx->pc = 0x1da12cu;
    // NOP
    ctx->pc = 0x1da130u;
}
