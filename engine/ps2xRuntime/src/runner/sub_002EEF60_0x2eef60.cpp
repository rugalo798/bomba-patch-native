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

// Function: sub_002EEF60
// Address: 0x2eef60 - 0x2ef020
void sub_002EEF60_0x2eef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEF60_0x2eef60");
#endif

    switch (ctx->pc) {
        case 0x2eef74u: goto label_2eef74;
        case 0x2eef7cu: goto label_2eef7c;
        case 0x2eef88u: goto label_2eef88;
        case 0x2eef98u: goto label_2eef98;
        default: break;
    }

    ctx->pc = 0x2eef60u;

    // 0x2eef60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eef64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eef68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eef6c: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x2EEF6Cu;
    SET_GPR_U32(ctx, 31, 0x2EEF74u);
    ctx->pc = 0x2EEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEF6Cu;
    // 0x2eef70: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x2EEF6Cu, 0x2EEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEF74u;
label_2eef74:
    // 0x2eef74: 0xc091bc4  jal         func_246F10
    ctx->pc = 0x2EEF74u;
    SET_GPR_U32(ctx, 31, 0x2EEF7Cu);
    ctx->pc = 0x2EEF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEF74u;
    // 0x2eef78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F10u, 0x2EEF74u, 0x2EEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEF7Cu;
label_2eef7c:
    // 0x2eef7c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x2eef7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x2eef80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eef80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eef84: 0x26107250  addiu       $s0, $s0, 0x7250
    ctx->pc = 0x2eef84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29264));
label_2eef88:
    // 0x2eef88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eef88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eef8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2eef8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eef90: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2EEF90u;
    SET_GPR_U32(ctx, 31, 0x2EEF98u);
    ctx->pc = 0x2EEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEF90u;
    // 0x2eef94: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2EEF90u, 0x2EEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEF98u;
label_2eef98:
    // 0x2eef98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2eef98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2eef9c: 0x2a230020  slti        $v1, $s1, 0x20
    ctx->pc = 0x2eef9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2eefa0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EEFA0u;
    {
        const bool branch_taken_0x2eefa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEFA0u;
        // 0x2eefa4: 0x261000f0  addiu       $s0, $s0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eefa0) {
            ctx->pc = 0x2EEF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eef88;
        }
    }
    ctx->pc = 0x2EEFA8u;
    // 0x2eefa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2eefa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eefac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefb0: 0xac6662e8  sw          $a2, 0x62E8($v1)
    ctx->pc = 0x2eefb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C62E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62E8u, _value); } while (0);
    // 0x2eefb4: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x2eefb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2eefb8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefbc: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2eefbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2eefc0: 0xac6662ec  sw          $a2, 0x62EC($v1)
    ctx->pc = 0x2eefc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C62ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62ECu, _value); } while (0);
    // 0x2eefc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefc8: 0xac6562e0  sw          $a1, 0x62E0($v1)
    ctx->pc = 0x2eefc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C62E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62E0u, _value); } while (0);
    // 0x2eefcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefd0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2eefd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2eefd4: 0xac6462e4  sw          $a0, 0x62E4($v1)
    ctx->pc = 0x2eefd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C62E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62E4u, _value); } while (0);
    // 0x2eefd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefdc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2eefdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2eefe0: 0xac6062b4  sw          $zero, 0x62B4($v1)
    ctx->pc = 0x2eefe0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B4u, _value); } while (0);
    // 0x2eefe4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eefe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eefe8: 0xaca062b8  sw          $zero, 0x62B8($a1)
    ctx->pc = 0x2eefe8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B8u, _value); } while (0);
    // 0x2eefec: 0xac6462bc  sw          $a0, 0x62BC($v1)
    ctx->pc = 0x2eefecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C62BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62BCu, _value); } while (0);
    // 0x2eeff0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eeff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2eeff4: 0xac6462c0  sw          $a0, 0x62C0($v1)
    ctx->pc = 0x2eeff4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C62C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62C0u, _value); } while (0);
    // 0x2eeff8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2eeff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2eeffc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2eeffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef000: 0xac8662b0  sw          $a2, 0x62B0($a0)
    ctx->pc = 0x2ef000u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C62B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B0u, _value); } while (0);
    // 0x2ef004: 0xac6662c4  sw          $a2, 0x62C4($v1)
    ctx->pc = 0x2ef004u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C62C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62C4u, _value); } while (0);
    // 0x2ef008: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ef008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ef00c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ef00cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ef010: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ef010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef014: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF014u;
        // 0x2ef018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF01Cu;
    // 0x2ef01c: 0x0  nop
    ctx->pc = 0x2ef01cu;
    // NOP
    ctx->pc = 0x2ef020u;
}
