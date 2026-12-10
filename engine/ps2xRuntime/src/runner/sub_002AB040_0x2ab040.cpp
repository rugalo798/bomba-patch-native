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

// Function: sub_002AB040
// Address: 0x2ab040 - 0x2ab120
void sub_002AB040_0x2ab040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB040_0x2ab040");
#endif

    switch (ctx->pc) {
        case 0x2ab088u: goto label_2ab088;
        case 0x2ab090u: goto label_2ab090;
        case 0x2ab09cu: goto label_2ab09c;
        case 0x2ab0b0u: goto label_2ab0b0;
        case 0x2ab0d8u: goto label_2ab0d8;
        case 0x2ab0e0u: goto label_2ab0e0;
        case 0x2ab100u: goto label_2ab100;
        case 0x2ab108u: goto label_2ab108;
        default: break;
    }

    ctx->pc = 0x2ab040u;

    // 0x2ab040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ab040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ab044: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ab044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ab048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab050: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2AB050u;
    {
        const bool branch_taken_0x2ab050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB050u;
        // 0x2ab054: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab050) {
            ctx->pc = 0x2AB0D0u;
            goto label_2ab0d0;
        }
    }
    ctx->pc = 0x2AB058u;
    // 0x2ab058: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ab058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ab05c: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2AB05Cu;
    {
        const bool branch_taken_0x2ab05c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ab05c) {
            ctx->pc = 0x2AB0D0u;
            goto label_2ab0d0;
        }
    }
    ctx->pc = 0x2AB064u;
    // 0x2ab064: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ab064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ab068: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2AB068u;
    {
        const bool branch_taken_0x2ab068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ab068) {
            ctx->pc = 0x2AB0D0u;
            goto label_2ab0d0;
        }
    }
    ctx->pc = 0x2AB070u;
    // 0x2ab070: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x2ab070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2ab074: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2AB074u;
    {
        const bool branch_taken_0x2ab074 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2ab074) {
            ctx->pc = 0x2AB0D0u;
            goto label_2ab0d0;
        }
    }
    ctx->pc = 0x2AB07Cu;
    // 0x2ab07c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2ab07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2ab080: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ab080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab084: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2ab084u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ab088:
    // 0x2ab088: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ab088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab08c: 0x0  nop
    ctx->pc = 0x2ab08cu;
    // NOP
label_2ab090:
    // 0x2ab090: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x2ab090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ab094: 0xc2f8680  jal         func_BE1A00
    ctx->pc = 0x2AB094u;
    SET_GPR_U32(ctx, 31, 0x2AB09Cu);
    ctx->pc = 0x2AB098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB094u;
    // 0x2ab098: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A00u, 0x2AB094u, 0x2AB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB09Cu;
label_2ab09c:
    // 0x2ab09c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2ab09cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab0a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ab0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab0a4: 0x5483000c  bnel        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AB0A4u;
    {
        const bool branch_taken_0x2ab0a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ab0a4) {
            ctx->pc = 0x2AB0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AB0A4u;
            // 0x2ab0a8: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AB0D8u;
            goto label_2ab0d8;
        }
    }
    ctx->pc = 0x2AB0ACu;
    // 0x2ab0ac: 0x0  nop
    ctx->pc = 0x2ab0acu;
    // NOP
label_2ab0b0:
    // 0x2ab0b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ab0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ab0b4: 0x2a230020  slti        $v1, $s1, 0x20
    ctx->pc = 0x2ab0b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ab0b8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AB0B8u;
    {
        const bool branch_taken_0x2ab0b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ab0b8) {
            ctx->pc = 0x2AB090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab090;
        }
    }
    ctx->pc = 0x2AB0C0u;
    // 0x2ab0c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ab0c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2ab0c4: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2ab0c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ab0c8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AB0C8u;
    {
        const bool branch_taken_0x2ab0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ab0c8) {
            ctx->pc = 0x2AB088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab088;
        }
    }
    ctx->pc = 0x2AB0D0u;
label_2ab0d0:
    // 0x2ab0d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AB0D0u;
    {
        const bool branch_taken_0x2ab0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab0d0) {
            ctx->pc = 0x2AB108u;
            goto label_2ab108;
        }
    }
    ctx->pc = 0x2AB0D8u;
label_2ab0d8:
    // 0x2ab0d8: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2AB0D8u;
    SET_GPR_U32(ctx, 31, 0x2AB0E0u);
    ctx->pc = 0x2AB0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0D8u;
    // 0x2ab0dc: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2AB0D8u, 0x2AB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB0E0u;
label_2ab0e0:
    // 0x2ab0e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2ab0e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab0e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ab0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab0e8: 0x1083fff1  beq         $a0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2AB0E8u;
    {
        const bool branch_taken_0x2ab0e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ab0e8) {
            ctx->pc = 0x2AB0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab0b0;
        }
    }
    ctx->pc = 0x2AB0F0u;
    // 0x2ab0f0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2ab0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ab0f4: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x2ab0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ab0f8: 0xc2f6fc0  jal         func_BDBF00
    ctx->pc = 0x2AB0F8u;
    SET_GPR_U32(ctx, 31, 0x2AB100u);
    ctx->pc = 0x2AB0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0F8u;
    // 0x2ab0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBF00u, 0x2AB0F8u, 0x2AB100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB100u;
label_2ab100:
    // 0x2ab100: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2AB100u;
    {
        const bool branch_taken_0x2ab100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab100) {
            ctx->pc = 0x2AB0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab0b0;
        }
    }
    ctx->pc = 0x2AB108u;
label_2ab108:
    // 0x2ab108: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ab108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab10c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab10cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab118: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB118u;
        // 0x2ab11c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB120u;
}
