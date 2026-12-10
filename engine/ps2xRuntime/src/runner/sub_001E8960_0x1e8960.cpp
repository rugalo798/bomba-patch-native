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

// Function: sub_001E8960
// Address: 0x1e8960 - 0x1e89e0
void sub_001E8960_0x1e8960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8960_0x1e8960");
#endif

    switch (ctx->pc) {
        case 0x1e8960u: goto label_1e8960;
        case 0x1e8964u: goto label_1e8964;
        case 0x1e8968u: goto label_1e8968;
        case 0x1e896cu: goto label_1e896c;
        case 0x1e8970u: goto label_1e8970;
        case 0x1e8974u: goto label_1e8974;
        case 0x1e8978u: goto label_1e8978;
        case 0x1e897cu: goto label_1e897c;
        case 0x1e8980u: goto label_1e8980;
        case 0x1e8984u: goto label_1e8984;
        case 0x1e8988u: goto label_1e8988;
        case 0x1e898cu: goto label_1e898c;
        case 0x1e8990u: goto label_1e8990;
        case 0x1e8994u: goto label_1e8994;
        case 0x1e8998u: goto label_1e8998;
        case 0x1e899cu: goto label_1e899c;
        case 0x1e89a0u: goto label_1e89a0;
        case 0x1e89a4u: goto label_1e89a4;
        case 0x1e89a8u: goto label_1e89a8;
        case 0x1e89acu: goto label_1e89ac;
        case 0x1e89b0u: goto label_1e89b0;
        case 0x1e89b4u: goto label_1e89b4;
        case 0x1e89b8u: goto label_1e89b8;
        case 0x1e89bcu: goto label_1e89bc;
        case 0x1e89c0u: goto label_1e89c0;
        case 0x1e89c4u: goto label_1e89c4;
        case 0x1e89c8u: goto label_1e89c8;
        case 0x1e89ccu: goto label_1e89cc;
        case 0x1e89d0u: goto label_1e89d0;
        case 0x1e89d4u: goto label_1e89d4;
        case 0x1e89d8u: goto label_1e89d8;
        case 0x1e89dcu: goto label_1e89dc;
        default: break;
    }

    ctx->pc = 0x1e8960u;

label_1e8960:
    // 0x1e8960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8964:
    // 0x1e8964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8968:
    // 0x1e8968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e896c:
    // 0x1e896c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e896cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8970:
    // 0x1e8970: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_1e8974:
    if (ctx->pc == 0x1E8974u) {
        ctx->pc = 0x1E8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8970u;
        // 0x1e8974: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8978u;
        goto label_1e8978;
    }
    ctx->pc = 0x1E8970u;
    {
        const bool branch_taken_0x1e8970 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8970u;
        // 0x1e8974: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8970) {
            ctx->pc = 0x1E89C0u;
            goto label_1e89c0;
        }
    }
    ctx->pc = 0x1E8978u;
label_1e8978:
    // 0x1e8978: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e8978u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e897c:
    // 0x1e897c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1e897cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1e8980:
    // 0x1e8980: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1e8984:
    if (ctx->pc == 0x1E8984u) {
        ctx->pc = 0x1E8988u;
        goto label_1e8988;
    }
    ctx->pc = 0x1E8980u;
    {
        const bool branch_taken_0x1e8980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8980) {
            ctx->pc = 0x1E89C0u;
            goto label_1e89c0;
        }
    }
    ctx->pc = 0x1E8988u;
label_1e8988:
    // 0x1e8988: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e8988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e898c:
    // 0x1e898c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e8990:
    if (ctx->pc == 0x1E8990u) {
        ctx->pc = 0x1E8994u;
        goto label_1e8994;
    }
    ctx->pc = 0x1E898Cu;
    {
        const bool branch_taken_0x1e898c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e898c) {
            ctx->pc = 0x1E89B0u;
            goto label_1e89b0;
        }
    }
    ctx->pc = 0x1E8994u;
label_1e8994:
    // 0x1e8994: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e8994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e8998:
    // 0x1e8998: 0x40f809  jalr        $v0
label_1e899c:
    if (ctx->pc == 0x1E899Cu) {
        ctx->pc = 0x1E899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8998u;
        // 0x1e899c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E89A0u;
        goto label_1e89a0;
    }
    ctx->pc = 0x1E8998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E89A0u);
        ctx->pc = 0x1E899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8998u;
        // 0x1e899c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8998u, 0x1E89A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E89A0u;
label_1e89a0:
    // 0x1e89a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e89a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e89a4:
    // 0x1e89a4: 0x0  nop
    ctx->pc = 0x1e89a4u;
    // NOP
label_1e89a8:
    // 0x1e89a8: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e89ac:
    if (ctx->pc == 0x1E89ACu) {
        ctx->pc = 0x1E89B0u;
        goto label_1e89b0;
    }
    ctx->pc = 0x1E89A8u;
    {
        const bool branch_taken_0x1e89a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e89a8) {
            ctx->pc = 0x1E8994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8994;
        }
    }
    ctx->pc = 0x1E89B0u;
label_1e89b0:
    // 0x1e89b0: 0xc0790e4  jal         func_1E4390
label_1e89b4:
    if (ctx->pc == 0x1E89B4u) {
        ctx->pc = 0x1E89B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89B0u;
        // 0x1e89b4: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E89B8u;
        goto label_1e89b8;
    }
    ctx->pc = 0x1E89B0u;
    SET_GPR_U32(ctx, 31, 0x1E89B8u);
    ctx->pc = 0x1E89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89B0u;
    // 0x1e89b4: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1E89B0u, 0x1E89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89B8u;
label_1e89b8:
    // 0x1e89b8: 0xc07a9cc  jal         func_1EA730
label_1e89bc:
    if (ctx->pc == 0x1E89BCu) {
        ctx->pc = 0x1E89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89B8u;
        // 0x1e89bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E89C0u;
        goto label_1e89c0;
    }
    ctx->pc = 0x1E89B8u;
    SET_GPR_U32(ctx, 31, 0x1E89C0u);
    ctx->pc = 0x1E89BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89B8u;
    // 0x1e89bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E89B8u, 0x1E89C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89C0u;
label_1e89c0:
    // 0x1e89c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e89c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e89c4:
    // 0x1e89c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e89c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e89c8:
    // 0x1e89c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e89c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e89cc:
    // 0x1e89cc: 0x3e00008  jr          $ra
label_1e89d0:
    if (ctx->pc == 0x1E89D0u) {
        ctx->pc = 0x1E89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89CCu;
        // 0x1e89d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E89D4u;
        goto label_1e89d4;
    }
    ctx->pc = 0x1E89CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89CCu;
        // 0x1e89d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E89CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E89D4u;
label_1e89d4:
    // 0x1e89d4: 0x0  nop
    ctx->pc = 0x1e89d4u;
    // NOP
label_1e89d8:
    // 0x1e89d8: 0x0  nop
    ctx->pc = 0x1e89d8u;
    // NOP
label_1e89dc:
    // 0x1e89dc: 0x0  nop
    ctx->pc = 0x1e89dcu;
    // NOP
    ctx->pc = 0x1e89e0u;
}
