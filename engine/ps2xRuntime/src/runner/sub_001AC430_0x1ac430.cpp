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

// Function: sub_001AC430
// Address: 0x1ac430 - 0x1ac4e0
void sub_001AC430_0x1ac430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC430_0x1ac430");
#endif

    switch (ctx->pc) {
        case 0x1ac4a4u: goto label_1ac4a4;
        default: break;
    }

    ctx->pc = 0x1ac430u;

    // 0x1ac430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ac430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ac438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ac43c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1ac43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1ac440: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AC440u;
    {
        const bool branch_taken_0x1ac440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC440u;
        // 0x1ac444: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac440) {
            ctx->pc = 0x1AC4C8u;
            goto label_1ac4c8;
        }
    }
    ctx->pc = 0x1AC448u;
    // 0x1ac448: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ac448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac44c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ac44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ac450: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ac450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ac454: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1ac454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ac458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac45c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ac45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac460: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1AC460u;
    {
        const bool branch_taken_0x1ac460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac460) {
            ctx->pc = 0x1AC49Cu;
            goto label_1ac49c;
        }
    }
    ctx->pc = 0x1AC468u;
    // 0x1ac468: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1ac468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1ac46c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1AC46Cu;
    {
        const bool branch_taken_0x1ac46c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac46c) {
            ctx->pc = 0x1AC49Cu;
            goto label_1ac49c;
        }
    }
    ctx->pc = 0x1AC474u;
    // 0x1ac474: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC474u;
    {
        const bool branch_taken_0x1ac474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac474) {
            ctx->pc = 0x1AC49Cu;
            goto label_1ac49c;
        }
    }
    ctx->pc = 0x1AC47Cu;
    // 0x1ac47c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ac47cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ac480: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x1ac480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x1ac484: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ac484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ac488: 0xa0620065  sb          $v0, 0x65($v1)
    ctx->pc = 0x1ac488u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac48c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ac48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ac490: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC490u;
    {
        const bool branch_taken_0x1ac490 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1ac490) {
            ctx->pc = 0x1AC49Cu;
            goto label_1ac49c;
        }
    }
    ctx->pc = 0x1AC498u;
    // 0x1ac498: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x1ac498u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
label_1ac49c:
    // 0x1ac49c: 0xc06b13c  jal         func_1AC4F0
    ctx->pc = 0x1AC49Cu;
    SET_GPR_U32(ctx, 31, 0x1AC4A4u);
    ctx->pc = 0x1AC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC49Cu;
    // 0x1ac4a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC4F0u, 0x1AC49Cu, 0x1AC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4A4u;
label_1ac4a4:
    // 0x1ac4a4: 0x90440065  lbu         $a0, 0x65($v0)
    ctx->pc = 0x1ac4a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x1ac4a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac4ac: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1ac4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1ac4b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ac4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ac4b4: 0xa0440065  sb          $a0, 0x65($v0)
    ctx->pc = 0x1ac4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ac4b8: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ac4b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac4bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1ac4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ac4c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ac4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ac4c4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ac4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1ac4c8:
    // 0x1ac4c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac4cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ac4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4D0u;
        // 0x1ac4d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC4D8u;
    // 0x1ac4d8: 0x0  nop
    ctx->pc = 0x1ac4d8u;
    // NOP
    // 0x1ac4dc: 0x0  nop
    ctx->pc = 0x1ac4dcu;
    // NOP
    ctx->pc = 0x1ac4e0u;
}
