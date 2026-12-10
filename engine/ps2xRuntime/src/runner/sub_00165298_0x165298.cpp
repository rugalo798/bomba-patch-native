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

// Function: sub_00165298
// Address: 0x165298 - 0x165368
void sub_00165298_0x165298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165298_0x165298");
#endif

    switch (ctx->pc) {
        case 0x1652c0u: goto label_1652c0;
        case 0x165314u: goto label_165314;
        case 0x16533cu: goto label_16533c;
        case 0x16534cu: goto label_16534c;
        default: break;
    }

    ctx->pc = 0x165298u;

    // 0x165298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16529c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x16529cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1652a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1652a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1652a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1652a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1652a8: 0x24837408  addiu       $v1, $a0, 0x7408
    ctx->pc = 0x1652a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 29704));
    // 0x1652ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1652acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1652b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1652b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367408u));
    // 0x1652b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1652B4u;
    {
        const bool branch_taken_0x1652b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1652B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652B4u;
        // 0x1652b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652b4) {
            ctx->pc = 0x1652E4u;
            goto label_1652e4;
        }
    }
    ctx->pc = 0x1652BCu;
    // 0x1652bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1652bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1652c0:
    // 0x1652c0: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x1652c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1652c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1652C4u;
    {
        const bool branch_taken_0x1652c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1652C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652C4u;
        // 0x1652c8: 0x2463003c  addiu       $v1, $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652c4) {
            ctx->pc = 0x1652E4u;
            goto label_1652e4;
        }
    }
    ctx->pc = 0x1652CCu;
    // 0x1652cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1652ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1652d0: 0x0  nop
    ctx->pc = 0x1652d0u;
    // NOP
    // 0x1652d4: 0x0  nop
    ctx->pc = 0x1652d4u;
    // NOP
    // 0x1652d8: 0x0  nop
    ctx->pc = 0x1652d8u;
    // NOP
    // 0x1652dc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1652DCu;
    {
        const bool branch_taken_0x1652dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1652dc) {
            ctx->pc = 0x1652E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1652DCu;
            // 0x1652e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1652C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1652c0;
        }
    }
    ctx->pc = 0x1652E4u;
label_1652e4:
    // 0x1652e4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1652e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1652e8: 0x12230019  beq         $s1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1652E8u;
    {
        const bool branch_taken_0x1652e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1652ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652E8u;
        // 0x1652ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652e8) {
            ctx->pc = 0x165350u;
            goto label_165350;
        }
    }
    ctx->pc = 0x1652F0u;
    // 0x1652f0: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x1652f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1652f4: 0x24827408  addiu       $v0, $a0, 0x7408
    ctx->pc = 0x1652f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 29704));
    // 0x1652f8: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x1652f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1652fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1652fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165300: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x165300u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x165304: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x165304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x165308: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x165308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16530c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16530Cu;
    SET_GPR_U32(ctx, 31, 0x165314u);
    ctx->pc = 0x165310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16530Cu;
    // 0x165310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16530Cu, 0x165314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165314u;
label_165314:
    // 0x165314: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x165314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165318: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x165318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x16531c: 0x240401f4  addiu       $a0, $zero, 0x1F4
    ctx->pc = 0x16531cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x165320: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x165320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x165324: 0x3405ac44  ori         $a1, $zero, 0xAC44
    ctx->pc = 0x165324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44100);
    // 0x165328: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x165328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x16532c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x16532cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x165330: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x165330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x165334: 0xc0554aa  jal         func_1552A8
    ctx->pc = 0x165334u;
    SET_GPR_U32(ctx, 31, 0x16533Cu);
    ctx->pc = 0x165338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165334u;
    // 0x165338: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A8u, 0x165334u, 0x16533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16533Cu;
label_16533c:
    // 0x16533c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x16533cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x165340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165344: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x165344u;
    SET_GPR_U32(ctx, 31, 0x16534Cu);
    ctx->pc = 0x165348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165344u;
    // 0x165348: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x165344u, 0x16534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16534Cu;
label_16534c:
    // 0x16534c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16534cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_165350:
    // 0x165350: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165350u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165354: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165354u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16535c: 0x3e00008  jr          $ra
    ctx->pc = 0x16535Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16535Cu;
        // 0x165360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16535Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165364u;
    // 0x165364: 0x0  nop
    ctx->pc = 0x165364u;
    // NOP
    ctx->pc = 0x165368u;
}
