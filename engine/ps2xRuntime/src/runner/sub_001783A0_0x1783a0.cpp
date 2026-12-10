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

// Function: sub_001783A0
// Address: 0x1783a0 - 0x178490
void sub_001783A0_0x1783a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001783A0_0x1783a0");
#endif

    switch (ctx->pc) {
        case 0x1783e4u: goto label_1783e4;
        case 0x1783f0u: goto label_1783f0;
        case 0x1783f4u: goto label_1783f4;
        case 0x178404u: goto label_178404;
        case 0x178420u: goto label_178420;
        case 0x178434u: goto label_178434;
        case 0x17843cu: goto label_17843c;
        case 0x178458u: goto label_178458;
        case 0x178480u: goto label_178480;
        default: break;
    }

    ctx->pc = 0x1783a0u;

    // 0x1783a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1783a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1783a4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1783a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1783a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1783a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1783ac: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x1783acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1783b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1783b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1783b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1783b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1783b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1783b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1783bc: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x1783bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
    // 0x1783c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1783c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1783c4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1783c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1783c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1783c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1783cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1783ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783d0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1783d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1783d4: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x1783d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1783d8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1783D8u;
    {
        const bool branch_taken_0x1783d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1783DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783D8u;
        // 0x1783dc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783d8) {
            ctx->pc = 0x178420u;
            goto label_178420;
        }
    }
    ctx->pc = 0x1783E0u;
    // 0x1783e0: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1783e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1783e4:
    // 0x1783e4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1783E4u;
    {
        const bool branch_taken_0x1783e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1783E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783E4u;
        // 0x1783e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783e4) {
            ctx->pc = 0x178434u;
            goto label_178434;
        }
    }
    ctx->pc = 0x1783ECu;
    // 0x1783ec: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1783ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1783f0:
    // 0x1783f0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x1783f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_1783f4:
    // 0x1783f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1783f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1783f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783fc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1783FCu;
    SET_GPR_U32(ctx, 31, 0x178404u);
    ctx->pc = 0x178400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1783FCu;
    // 0x178400: 0x240601e0  addiu       $a2, $zero, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1783FCu, 0x178404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178404u;
label_178404:
    // 0x178404: 0x13263c  dsll32      $a0, $s3, 24
    ctx->pc = 0x178404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 24));
    // 0x178408: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x178408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x17840c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x17840cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x178410: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x178410u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x178414: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x178414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x178418: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x178418u;
    {
        const bool branch_taken_0x178418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178418u;
        // 0x17841c: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178418) {
            ctx->pc = 0x178458u;
            goto label_178458;
        }
    }
    ctx->pc = 0x178420u;
label_178420:
    // 0x178420: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x178420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x178424: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x178424u;
    {
        const bool branch_taken_0x178424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178424) {
            ctx->pc = 0x1783F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1783f4;
        }
    }
    ctx->pc = 0x17842Cu;
    // 0x17842c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x17842Cu;
    {
        const bool branch_taken_0x17842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17842Cu;
        // 0x178430: 0x3102a  slt         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17842c) {
            ctx->pc = 0x1783E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1783e4;
        }
    }
    ctx->pc = 0x178434u;
label_178434:
    // 0x178434: 0xc04bb48  jal         func_12ED20
    ctx->pc = 0x178434u;
    SET_GPR_U32(ctx, 31, 0x17843Cu);
    ctx->pc = 0x178438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178434u;
    // 0x178438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED20u, 0x178434u, 0x17843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17843Cu;
label_17843c:
    // 0x17843c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x17843cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x178440: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x178440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x178444: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x178444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178448: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178448u;
    {
        const bool branch_taken_0x178448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178448) {
            ctx->pc = 0x178434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178434;
        }
    }
    ctx->pc = 0x178450u;
    // 0x178450: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x178450u;
    {
        const bool branch_taken_0x178450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178450u;
        // 0x178454: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178450) {
            ctx->pc = 0x1783F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1783f0;
        }
    }
    ctx->pc = 0x178458u;
label_178458:
    // 0x178458: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x178458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17845c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17845cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17846c: 0x3e00008  jr          $ra
    ctx->pc = 0x17846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17846Cu;
        // 0x178470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17846Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178474u;
    // 0x178474: 0x0  nop
    ctx->pc = 0x178474u;
    // NOP
    // 0x178478: 0x0  nop
    ctx->pc = 0x178478u;
    // NOP
    // 0x17847c: 0x0  nop
    ctx->pc = 0x17847cu;
    // NOP
label_178480:
    // 0x178480: 0x3e00008  jr          $ra
    ctx->pc = 0x178480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178488u;
    // 0x178488: 0x0  nop
    ctx->pc = 0x178488u;
    // NOP
    // 0x17848c: 0x0  nop
    ctx->pc = 0x17848cu;
    // NOP
    ctx->pc = 0x178490u;
}
