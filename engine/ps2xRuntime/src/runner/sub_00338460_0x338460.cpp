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

// Function: sub_00338460
// Address: 0x338460 - 0x3384e0
void sub_00338460_0x338460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338460_0x338460");
#endif

    switch (ctx->pc) {
        case 0x33848cu: goto label_33848c;
        case 0x338498u: goto label_338498;
        case 0x3384a0u: goto label_3384a0;
        case 0x3384b8u: goto label_3384b8;
        case 0x3384c0u: goto label_3384c0;
        default: break;
    }

    ctx->pc = 0x338460u;

    // 0x338460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x338460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x338464: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x338464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x338468: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x338468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33846c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33846cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x338470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x338474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x338478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x338478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33847c: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x33847cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x338480: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x338480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x338484: 0xc0c9160  jal         func_324580
    ctx->pc = 0x338484u;
    SET_GPR_U32(ctx, 31, 0x33848Cu);
    ctx->pc = 0x338488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338484u;
    // 0x338488: 0xa38023  subu        $s0, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x338484u, 0x33848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33848Cu;
label_33848c:
    // 0x33848c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x33848cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x338490: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x338490u;
    {
        const bool branch_taken_0x338490 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x338490) {
            ctx->pc = 0x3384A0u;
            goto label_3384a0;
        }
    }
    ctx->pc = 0x338498u;
label_338498:
    // 0x338498: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x338498u;
    {
        const bool branch_taken_0x338498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338498u;
        // 0x33849c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338498) {
            ctx->pc = 0x3384C0u;
            goto label_3384c0;
        }
    }
    ctx->pc = 0x3384A0u;
label_3384a0:
    // 0x3384a0: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x3384a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x3384a4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3384a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3384a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3384a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3384ac: 0x24a584e0  addiu       $a1, $a1, -0x7B20
    ctx->pc = 0x3384acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935776));
    // 0x3384b0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3384B0u;
    SET_GPR_U32(ctx, 31, 0x3384B8u);
    ctx->pc = 0x3384B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3384B0u;
    // 0x3384b4: 0x24c66cf8  addiu       $a2, $a2, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3384B0u, 0x3384B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3384B8u;
label_3384b8:
    // 0x3384b8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x3384B8u;
    {
        const bool branch_taken_0x3384b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3384BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3384B8u;
        // 0x3384bc: 0xa380a1b8  sb          $zero, -0x5E48($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943160), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3384b8) {
            ctx->pc = 0x338498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338498;
        }
    }
    ctx->pc = 0x3384C0u;
label_3384c0:
    // 0x3384c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3384c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3384c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3384c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3384c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3384c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3384cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3384CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3384D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3384CCu;
        // 0x3384d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3384CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3384D4u;
    // 0x3384d4: 0x0  nop
    ctx->pc = 0x3384d4u;
    // NOP
    // 0x3384d8: 0x0  nop
    ctx->pc = 0x3384d8u;
    // NOP
    // 0x3384dc: 0x0  nop
    ctx->pc = 0x3384dcu;
    // NOP
    ctx->pc = 0x3384e0u;
}
