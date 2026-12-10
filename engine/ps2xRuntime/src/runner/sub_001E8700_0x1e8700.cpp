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

// Function: sub_001E8700
// Address: 0x1e8700 - 0x1e87c0
void sub_001E8700_0x1e8700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8700_0x1e8700");
#endif

    switch (ctx->pc) {
        case 0x1e8718u: goto label_1e8718;
        case 0x1e8748u: goto label_1e8748;
        case 0x1e875cu: goto label_1e875c;
        case 0x1e876cu: goto label_1e876c;
        case 0x1e8778u: goto label_1e8778;
        default: break;
    }

    ctx->pc = 0x1e8700u;

    // 0x1e8700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e8704: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e8704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e870c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1e870cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8710: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8710u;
    {
        const bool branch_taken_0x1e8710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8710u;
        // 0x1e8714: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8710) {
            ctx->pc = 0x1E8734u;
            goto label_1e8734;
        }
    }
    ctx->pc = 0x1E8718u;
label_1e8718:
    // 0x1e8718: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e8718u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e871c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e8720: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e8720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e8724: 0x0  nop
    ctx->pc = 0x1e8724u;
    // NOP
    // 0x1e8728: 0x0  nop
    ctx->pc = 0x1e8728u;
    // NOP
    // 0x1e872c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E872Cu;
    {
        const bool branch_taken_0x1e872c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e872c) {
            ctx->pc = 0x1E8718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8718;
        }
    }
    ctx->pc = 0x1E8734u;
label_1e8734:
    // 0x1e8734: 0x5080001c  beql        $a0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E8734u;
    {
        const bool branch_taken_0x1e8734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8734) {
            ctx->pc = 0x1E8738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8734u;
            // 0x1e8738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E87A8u;
            goto label_1e87a8;
        }
    }
    ctx->pc = 0x1E873Cu;
    // 0x1e873c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e873cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8740: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E8740u;
    SET_GPR_U32(ctx, 31, 0x1E8748u);
    ctx->pc = 0x1E8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8740u;
    // 0x1e8744: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E8740u, 0x1E8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8748u;
label_1e8748:
    // 0x1e8748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e874c: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1e874cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1e8750: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x1e8750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x1e8754: 0xc07a8ac  jal         func_1EA2B0
    ctx->pc = 0x1E8754u;
    SET_GPR_U32(ctx, 31, 0x1E875Cu);
    ctx->pc = 0x1E8758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8754u;
    // 0x1e8758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2B0u, 0x1E8754u, 0x1E875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E875Cu;
label_1e875c:
    // 0x1e875c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e875cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8760: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e8760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8764: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E8764u;
    SET_GPR_U32(ctx, 31, 0x1E876Cu);
    ctx->pc = 0x1E8768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8764u;
    // 0x1e8768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E8764u, 0x1E876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E876Cu;
label_1e876c:
    // 0x1e876c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e876cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8770: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x1E8770u;
    SET_GPR_U32(ctx, 31, 0x1E8778u);
    ctx->pc = 0x1E8774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8770u;
    // 0x1e8774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x1E8770u, 0x1E8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8778u;
label_1e8778:
    // 0x1e8778: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e877c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x1e877cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x1e8780: 0x24428830  addiu       $v0, $v0, -0x77D0
    ctx->pc = 0x1e8780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936624));
    // 0x1e8784: 0x246387c0  addiu       $v1, $v1, -0x7840
    ctx->pc = 0x1e8784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936512));
    // 0x1e8788: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1e8788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1e878c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e878cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8790: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x1e8790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x1e8794: 0x24428690  addiu       $v0, $v0, -0x7970
    ctx->pc = 0x1e8794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936208));
    // 0x1e8798: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e8798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e879c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x1e879cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x1e87a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e87a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e87a4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1e87a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e87a8:
    // 0x1e87a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e87a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e87ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e87acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e87b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E87B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87B0u;
        // 0x1e87b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E87B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E87B8u;
    // 0x1e87b8: 0x0  nop
    ctx->pc = 0x1e87b8u;
    // NOP
    // 0x1e87bc: 0x0  nop
    ctx->pc = 0x1e87bcu;
    // NOP
    ctx->pc = 0x1e87c0u;
}
