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

// Function: sub_002EA410
// Address: 0x2ea410 - 0x2ea4c0
void sub_002EA410_0x2ea410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA410_0x2ea410");
#endif

    switch (ctx->pc) {
        case 0x2ea458u: goto label_2ea458;
        case 0x2ea474u: goto label_2ea474;
        case 0x2ea48cu: goto label_2ea48c;
        case 0x2ea49cu: goto label_2ea49c;
        default: break;
    }

    ctx->pc = 0x2ea410u;

    // 0x2ea410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ea414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ea414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ea418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ea418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ea41c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea420: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ea420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea424: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea428: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea428u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea42c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2ea42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea430: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EA430u;
    {
        const bool branch_taken_0x2ea430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA430u;
        // 0x2ea434: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea430) {
            ctx->pc = 0x2EA450u;
            goto label_2ea450;
        }
    }
    ctx->pc = 0x2EA438u;
    // 0x2ea438: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ea438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ea43c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea440: 0x9042e7b9  lbu         $v0, -0x1847($v0)
    ctx->pc = 0x2ea440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E7B9u));
    // 0x2ea444: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA444u;
    {
        const bool branch_taken_0x2ea444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea444) {
            ctx->pc = 0x2EA450u;
            goto label_2ea450;
        }
    }
    ctx->pc = 0x2EA44Cu;
    // 0x2ea44c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2ea44cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2ea450:
    // 0x2ea450: 0xc2e91bc  jal         func_BA46F0
    ctx->pc = 0x2EA450u;
    SET_GPR_U32(ctx, 31, 0x2EA458u);
    ctx->pc = 0xBA46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA46F0u, 0x2EA450u, 0x2EA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA458u;
label_2ea458:
    // 0x2ea458: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA458u;
    {
        const bool branch_taken_0x2ea458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea458) {
            ctx->pc = 0x2EA464u;
            goto label_2ea464;
        }
    }
    ctx->pc = 0x2EA460u;
    // 0x2ea460: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2ea460u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2ea464:
    // 0x2ea464: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA464u;
    {
        const bool branch_taken_0x2ea464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea464) {
            ctx->pc = 0x2EA468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA464u;
            // 0x2ea468: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA474u;
            goto label_2ea474;
        }
    }
    ctx->pc = 0x2EA46Cu;
    // 0x2ea46c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2EA46Cu;
    {
        const bool branch_taken_0x2ea46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA46Cu;
        // 0x2ea470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea46c) {
            ctx->pc = 0x2EA4A0u;
            goto label_2ea4a0;
        }
    }
    ctx->pc = 0x2EA474u;
label_2ea474:
    // 0x2ea474: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea478: 0x24426eb8  addiu       $v0, $v0, 0x6EB8
    ctx->pc = 0x2ea478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28344));
    // 0x2ea47c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea484: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EA484u;
    SET_GPR_U32(ctx, 31, 0x2EA48Cu);
    ctx->pc = 0x2EA488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA484u;
    // 0x2ea488: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EA484u, 0x2EA48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA48Cu;
label_2ea48c:
    // 0x2ea48c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ea490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea494: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA494u;
    SET_GPR_U32(ctx, 31, 0x2EA49Cu);
    ctx->pc = 0x2EA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA494u;
    // 0x2ea498: 0x24a5a4c0  addiu       $a1, $a1, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA494u, 0x2EA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA49Cu;
label_2ea49c:
    // 0x2ea49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea4a0:
    // 0x2ea4a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ea4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ea4a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ea4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea4a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea4ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4B0u;
        // 0x2ea4b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA4B8u;
    // 0x2ea4b8: 0x0  nop
    ctx->pc = 0x2ea4b8u;
    // NOP
    // 0x2ea4bc: 0x0  nop
    ctx->pc = 0x2ea4bcu;
    // NOP
    ctx->pc = 0x2ea4c0u;
}
