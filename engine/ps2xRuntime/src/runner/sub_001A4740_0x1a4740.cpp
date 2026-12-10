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

// Function: sub_001A4740
// Address: 0x1a4740 - 0x1a47d0
void sub_001A4740_0x1a4740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4740_0x1a4740");
#endif

    switch (ctx->pc) {
        case 0x1a4798u: goto label_1a4798;
        case 0x1a47a0u: goto label_1a47a0;
        case 0x1a47a8u: goto label_1a47a8;
        case 0x1a47b0u: goto label_1a47b0;
        case 0x1a47b8u: goto label_1a47b8;
        default: break;
    }

    ctx->pc = 0x1a4740u;

    // 0x1a4740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a4740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a4744: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a4744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a4748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a4748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a474c: 0x246317d0  addiu       $v1, $v1, 0x17D0
    ctx->pc = 0x1a474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6096));
    // 0x1a4750: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4754: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1a4754u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4758: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a4758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a475c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a475cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a4760: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1a4760u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4764: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A4764u;
    {
        const bool branch_taken_0x1a4764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4764) {
            ctx->pc = 0x1A47B8u;
            goto label_1a47b8;
        }
    }
    ctx->pc = 0x1A476Cu;
    // 0x1a476c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a476cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a4770: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x1a4770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a4774: 0xa3839bd4  sb          $v1, -0x642C($gp)
    ctx->pc = 0x1a4774u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941652), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a4778: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x1a4778u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x1a477c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a477cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a4780: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x1a4780u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a4784: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a4784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4788: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4788u;
    {
        const bool branch_taken_0x1a4788 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a4788) {
            ctx->pc = 0x1A4798u;
            goto label_1a4798;
        }
    }
    ctx->pc = 0x1A4790u;
    // 0x1a4790: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A4790u;
    {
        const bool branch_taken_0x1a4790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4790u;
        // 0x1a4794: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4790) {
            ctx->pc = 0x1A47BCu;
            goto label_1a47bc;
        }
    }
    ctx->pc = 0x1A4798u;
label_1a4798:
    // 0x1a4798: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4798u;
    {
        const bool branch_taken_0x1a4798 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4798) {
            ctx->pc = 0x1A47A8u;
            goto label_1a47a8;
        }
    }
    ctx->pc = 0x1A47A0u;
label_1a47a0:
    // 0x1a47a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A47A0u;
    {
        const bool branch_taken_0x1a47a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47A0u;
        // 0x1a47a4: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47a0) {
            ctx->pc = 0x1A47B8u;
            goto label_1a47b8;
        }
    }
    ctx->pc = 0x1A47A8u;
label_1a47a8:
    // 0x1a47a8: 0xc0691f4  jal         func_1A47D0
    ctx->pc = 0x1A47A8u;
    SET_GPR_U32(ctx, 31, 0x1A47B0u);
    ctx->pc = 0x1A47ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A47A8u;
    // 0x1a47ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A47D0u, 0x1A47A8u, 0x1A47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A47B0u;
label_1a47b0:
    // 0x1a47b0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1A47B0u;
    {
        const bool branch_taken_0x1a47b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a47b0) {
            ctx->pc = 0x1A47A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a47a0;
        }
    }
    ctx->pc = 0x1A47B8u;
label_1a47b8:
    // 0x1a47b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a47b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a47bc:
    // 0x1a47bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a47bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a47c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A47C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47C0u;
        // 0x1a47c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A47C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A47C8u;
    // 0x1a47c8: 0x0  nop
    ctx->pc = 0x1a47c8u;
    // NOP
    // 0x1a47cc: 0x0  nop
    ctx->pc = 0x1a47ccu;
    // NOP
    ctx->pc = 0x1a47d0u;
}
