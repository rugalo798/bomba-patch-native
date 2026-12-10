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

// Function: sub_0019E5B0
// Address: 0x19e5b0 - 0x19e6b0
void sub_0019E5B0_0x19e5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E5B0_0x19e5b0");
#endif

    switch (ctx->pc) {
        case 0x19e5e8u: goto label_19e5e8;
        case 0x19e640u: goto label_19e640;
        case 0x19e680u: goto label_19e680;
        default: break;
    }

    ctx->pc = 0x19e5b0u;

    // 0x19e5b0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19e5b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19e5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e5b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e5bc: 0xac80fde4  sw          $zero, -0x21C($a0)
    ctx->pc = 0x19e5bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDE4u, _value); } while (0);
    // 0x19e5c0: 0xac65fde0  sw          $a1, -0x220($v1)
    ctx->pc = 0x19e5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFDE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDE0u, _value); } while (0);
    // 0x19e5c4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19e5c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e5cc: 0xa480fdf4  sh          $zero, -0x20C($a0)
    ctx->pc = 0x19e5ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF4u, _value); } while (0);
    // 0x19e5d0: 0xac60fde8  sw          $zero, -0x218($v1)
    ctx->pc = 0x19e5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDE8u, _value); } while (0);
    // 0x19e5d4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19e5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19e5d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19e5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5e0: 0xa460fdf6  sh          $zero, -0x20A($v1)
    ctx->pc = 0x19e5e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDF6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF6u, _value); } while (0);
    // 0x19e5e4: 0x2484fde0  addiu       $a0, $a0, -0x220
    ctx->pc = 0x19e5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966752));
label_19e5e8:
    // 0x19e5e8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x19e5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x19e5ec: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x19e5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x19e5f0: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x19e5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x19e5f4: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x19e5f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x19e5f8: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x19e5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x19e5fc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x19e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x19e600: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x19e600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x19e604: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19E604u;
    {
        const bool branch_taken_0x19e604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E604u;
        // 0x19e608: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e604) {
            ctx->pc = 0x19E5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e5e8;
        }
    }
    ctx->pc = 0x19E60Cu;
    // 0x19e60c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e610: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x19e610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19e614: 0x2463fdf8  addiu       $v1, $v1, -0x208
    ctx->pc = 0x19e614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966776));
    // 0x19e618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19e618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19e61c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E61Cu;
        // 0x19e620: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E624u;
    // 0x19e624: 0x0  nop
    ctx->pc = 0x19e624u;
    // NOP
    // 0x19e628: 0x0  nop
    ctx->pc = 0x19e628u;
    // NOP
    // 0x19e62c: 0x0  nop
    ctx->pc = 0x19e62cu;
    // NOP
    // 0x19e630: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e634: 0x9063f9cf  lbu         $v1, -0x631($v1)
    ctx->pc = 0x19e634u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CFu));
    // 0x19e638: 0x3e00008  jr          $ra
    ctx->pc = 0x19E638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E638u;
        // 0x19e63c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E640u;
label_19e640:
    // 0x19e640: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e644: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19e644u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19e648: 0x8c68f9d8  lw          $t0, -0x628($v1)
    ctx->pc = 0x19e648u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FF9D8u));
    // 0x19e64c: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x19e64cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x19e650: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e654: 0x8ce4f9dc  lw          $a0, -0x624($a3)
    ctx->pc = 0x19e654u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9DCu));
    // 0x19e658: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x19e658u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x19e65c: 0x8c63f9e0  lw          $v1, -0x620($v1)
    ctx->pc = 0x19e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9E0u));
    // 0x19e660: 0x3e00008  jr          $ra
    ctx->pc = 0x19E660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E660u;
        // 0x19e664: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E668u;
    // 0x19e668: 0x0  nop
    ctx->pc = 0x19e668u;
    // NOP
    // 0x19e66c: 0x0  nop
    ctx->pc = 0x19e66cu;
    // NOP
    // 0x19e670: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e674: 0x9063f9c2  lbu         $v1, -0x63E($v1)
    ctx->pc = 0x19e674u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C2u));
    // 0x19e678: 0x3e00008  jr          $ra
    ctx->pc = 0x19E678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E678u;
        // 0x19e67c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E680u;
label_19e680:
    // 0x19e680: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e684: 0x9066f9ca  lbu         $a2, -0x636($v1)
    ctx->pc = 0x19e684u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FF9CAu));
    // 0x19e688: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e68c: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x19e68cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x19e690: 0x9063f9cb  lbu         $v1, -0x635($v1)
    ctx->pc = 0x19e690u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CBu));
    // 0x19e694: 0x3e00008  jr          $ra
    ctx->pc = 0x19E694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E694u;
        // 0x19e698: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E69Cu;
    // 0x19e69c: 0x0  nop
    ctx->pc = 0x19e69cu;
    // NOP
    // 0x19e6a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e6a4: 0x9042f9d1  lbu         $v0, -0x62F($v0)
    ctx->pc = 0x19e6a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9D1u));
    // 0x19e6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6A8u;
        // 0x19e6ac: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E6B0u;
}
