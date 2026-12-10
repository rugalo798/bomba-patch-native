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

// Function: sub_001590E0
// Address: 0x1590e0 - 0x1591a0
void sub_001590E0_0x1590e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001590E0_0x1590e0");
#endif

    switch (ctx->pc) {
        case 0x159100u: goto label_159100;
        case 0x159108u: goto label_159108;
        case 0x159128u: goto label_159128;
        case 0x159130u: goto label_159130;
        case 0x159144u: goto label_159144;
        case 0x159158u: goto label_159158;
        case 0x159174u: goto label_159174;
        case 0x159180u: goto label_159180;
        case 0x159188u: goto label_159188;
        default: break;
    }

    ctx->pc = 0x1590e0u;

    // 0x1590e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1590e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1590e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1590e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1590e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1590e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1590ec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1590ECu;
    {
        const bool branch_taken_0x1590ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1590F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590ECu;
        // 0x1590f0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1590ec) {
            ctx->pc = 0x159108u;
            goto label_159108;
        }
    }
    ctx->pc = 0x1590F4u;
    // 0x1590f4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1590f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1590f8: 0xc055a16  jal         func_156858
    ctx->pc = 0x1590F8u;
    SET_GPR_U32(ctx, 31, 0x159100u);
    ctx->pc = 0x1590FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590F8u;
    // 0x1590fc: 0x2484a430  addiu       $a0, $a0, -0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1590F8u, 0x159100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159100u;
label_159100:
    // 0x159100: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x159100u;
    {
        const bool branch_taken_0x159100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159100u;
        // 0x159104: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159100) {
            ctx->pc = 0x159148u;
            goto label_159148;
        }
    }
    ctx->pc = 0x159108u;
label_159108:
    // 0x159108: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x159108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15910c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x15910cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x159110: 0x3442f7ff  ori         $v0, $v0, 0xF7FF
    ctx->pc = 0x159110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63487);
    // 0x159114: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x159114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x159118: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x159118u;
    {
        const bool branch_taken_0x159118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159118) {
            ctx->pc = 0x15913Cu;
            goto label_15913c;
        }
    }
    ctx->pc = 0x159120u;
    // 0x159120: 0xc057ea0  jal         func_15FA80
    ctx->pc = 0x159120u;
    SET_GPR_U32(ctx, 31, 0x159128u);
    ctx->pc = 0x159124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159120u;
    // 0x159124: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA80u, 0x159120u, 0x159128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159128u;
label_159128:
    // 0x159128: 0xc057a14  jal         func_15E850
    ctx->pc = 0x159128u;
    SET_GPR_U32(ctx, 31, 0x159130u);
    ctx->pc = 0x15912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159128u;
    // 0x15912c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x159128u, 0x159130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159130u;
label_159130:
    // 0x159130: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x159130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159134: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x159134u;
    {
        const bool branch_taken_0x159134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x159138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159134u;
        // 0x159138: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159134) {
            ctx->pc = 0x159148u;
            goto label_159148;
        }
    }
    ctx->pc = 0x15913Cu;
label_15913c:
    // 0x15913c: 0xc057d54  jal         func_15F550
    ctx->pc = 0x15913Cu;
    SET_GPR_U32(ctx, 31, 0x159144u);
    ctx->pc = 0x159140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15913Cu;
    // 0x159140: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F550u, 0x15913Cu, 0x159144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159144u;
label_159144:
    // 0x159144: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x159144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_159148:
    // 0x159148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15914c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15914cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159150: 0x3e00008  jr          $ra
    ctx->pc = 0x159150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159150u;
        // 0x159154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159158u;
label_159158:
    // 0x159158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15915c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15915cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159160: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159164: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15916c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15916Cu;
    SET_GPR_U32(ctx, 31, 0x159174u);
    ctx->pc = 0x159170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15916Cu;
    // 0x159170: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15916Cu, 0x159174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159174u;
label_159174:
    // 0x159174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159178: 0xc056468  jal         func_1591A0
    ctx->pc = 0x159178u;
    SET_GPR_U32(ctx, 31, 0x159180u);
    ctx->pc = 0x15917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159178u;
    // 0x15917c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1591A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1591A0u, 0x159178u, 0x159180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159180u;
label_159180:
    // 0x159180: 0xc0565da  jal         func_159768
    ctx->pc = 0x159180u;
    SET_GPR_U32(ctx, 31, 0x159188u);
    ctx->pc = 0x159184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159180u;
    // 0x159184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x159180u, 0x159188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159188u;
label_159188:
    // 0x159188: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159188u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15918c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15918cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159194: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159198: 0x3e00008  jr          $ra
    ctx->pc = 0x159198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159198u;
        // 0x15919c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1591A0u;
}
