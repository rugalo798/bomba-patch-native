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

// Function: sub_00120FB0
// Address: 0x120fb0 - 0x121070
void sub_00120FB0_0x120fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120FB0_0x120fb0");
#endif

    switch (ctx->pc) {
        case 0x120fc4u: goto label_120fc4;
        case 0x120fd0u: goto label_120fd0;
        case 0x120fd8u: goto label_120fd8;
        case 0x120fe0u: goto label_120fe0;
        case 0x12101cu: goto label_12101c;
        case 0x121038u: goto label_121038;
        case 0x12105cu: goto label_12105c;
        default: break;
    }

    ctx->pc = 0x120fb0u;

    // 0x120fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x120fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x120fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x120fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x120fb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120fbc: 0xc045024  jal         func_114090
    ctx->pc = 0x120FBCu;
    SET_GPR_U32(ctx, 31, 0x120FC4u);
    ctx->pc = 0x120FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120FBCu;
    // 0x120fc0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114090u, 0x120FBCu, 0x120FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FC4u;
label_120fc4:
    // 0x120fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120fc8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x120FC8u;
    {
        const bool branch_taken_0x120fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120fc8) {
            ctx->pc = 0x120FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120FC8u;
            // 0x120fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120FD8u;
            goto label_120fd8;
        }
    }
    ctx->pc = 0x120FD0u;
label_120fd0:
    // 0x120fd0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x120FD0u;
    {
        const bool branch_taken_0x120fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120FD0u;
        // 0x120fd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120fd0) {
            ctx->pc = 0x12105Cu;
            goto label_12105c;
        }
    }
    ctx->pc = 0x120FD8u;
label_120fd8:
    // 0x120fd8: 0xc04531a  jal         func_114C68
    ctx->pc = 0x120FD8u;
    SET_GPR_U32(ctx, 31, 0x120FE0u);
    ctx->pc = 0x114C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114C68u, 0x120FD8u, 0x120FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FE0u;
label_120fe0:
    // 0x120fe0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x120fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x120fe4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x120fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x120fe8: 0xc46370f0  lwc1        $f3, 0x70F0($v1)
    ctx->pc = 0x120fe8u;
    { uint32_t bits = FAST_READ32(0x3570F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x120fec: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x120fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x120ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ff4: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x120ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x120ff8: 0xc46270f4  lwc1        $f2, 0x70F4($v1)
    ctx->pc = 0x120ff8u;
    { uint32_t bits = FAST_READ32(0x3570F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x120ffc: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x120ffcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x121000: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x121000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x121004: 0xc46170f8  lwc1        $f1, 0x70F8($v1)
    ctx->pc = 0x121004u;
    { uint32_t bits = FAST_READ32(0x3570F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121008: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x121008u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x12100c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x12100cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x121010: 0xc46070fc  lwc1        $f0, 0x70FC($v1)
    ctx->pc = 0x121010u;
    { uint32_t bits = FAST_READ32(0x3570FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121014: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x121014u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x121018: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x121018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_12101c:
    // 0x12101c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x12101cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121020: 0x56030005  bnel        $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x121020u;
    {
        const bool branch_taken_0x121020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x121020) {
            ctx->pc = 0x121024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121020u;
            // 0x121024: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121038u;
            goto label_121038;
        }
    }
    ctx->pc = 0x121028u;
    // 0x121028: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x121028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x12102c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x12102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x121030: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x121030u;
    {
        const bool branch_taken_0x121030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121030u;
        // 0x121034: 0x8c660024  lw          $a2, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121030) {
            ctx->pc = 0x121048u;
            goto label_121048;
        }
    }
    ctx->pc = 0x121038u;
label_121038:
    // 0x121038: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x121038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12103c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x12103Cu;
    {
        const bool branch_taken_0x12103c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x121040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12103Cu;
        // 0x121040: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12103c) {
            ctx->pc = 0x12101Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12101c;
        }
    }
    ctx->pc = 0x121044u;
    // 0x121044: 0x0  nop
    ctx->pc = 0x121044u;
    // NOP
label_121048:
    // 0x121048: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x121048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x12104c: 0xac6670d0  sw          $a2, 0x70D0($v1)
    ctx->pc = 0x12104cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3570D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3570D0u, _value); } while (0);
    // 0x121050: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x121050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x121054: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x121054u;
    {
        const bool branch_taken_0x121054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121054u;
        // 0x121058: 0xac66a8b0  sw          $a2, -0x5750($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944944), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121054) {
            ctx->pc = 0x120FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120fd0;
        }
    }
    ctx->pc = 0x12105Cu;
label_12105c:
    // 0x12105c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12105cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121060: 0x3e00008  jr          $ra
    ctx->pc = 0x121060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121060u;
        // 0x121064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121068u;
    // 0x121068: 0x0  nop
    ctx->pc = 0x121068u;
    // NOP
    // 0x12106c: 0x0  nop
    ctx->pc = 0x12106cu;
    // NOP
    ctx->pc = 0x121070u;
}
