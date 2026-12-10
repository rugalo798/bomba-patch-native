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

// Function: sub_00160BF0
// Address: 0x160bf0 - 0x160c78
void sub_00160BF0_0x160bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160BF0_0x160bf0");
#endif

    switch (ctx->pc) {
        case 0x160c30u: goto label_160c30;
        case 0x160c38u: goto label_160c38;
        case 0x160c40u: goto label_160c40;
        case 0x160c4cu: goto label_160c4c;
        case 0x160c60u: goto label_160c60;
        default: break;
    }

    ctx->pc = 0x160bf0u;

    // 0x160bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160bf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160bf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bfc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160c00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x160c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c04: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160C04u;
    {
        const bool branch_taken_0x160c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C04u;
        // 0x160c08: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c04) {
            ctx->pc = 0x160C14u;
            goto label_160c14;
        }
    }
    ctx->pc = 0x160C0Cu;
    // 0x160c0c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x160C0Cu;
    {
        const bool branch_taken_0x160c0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x160c0c) {
            ctx->pc = 0x160C30u;
            goto label_160c30;
        }
    }
    ctx->pc = 0x160C14u;
label_160c14:
    // 0x160c14: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x160c18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160c18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160c1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160c1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160c20: 0x2484aa80  addiu       $a0, $a0, -0x5580
    ctx->pc = 0x160c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945408));
    // 0x160c24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160c28: 0x8055a16  j           func_156858
    ctx->pc = 0x160C28u;
    ctx->pc = 0x160C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C28u;
    // 0x160c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x160C30u;
label_160c30:
    // 0x160c30: 0xc05835e  jal         func_160D78
    ctx->pc = 0x160C30u;
    SET_GPR_U32(ctx, 31, 0x160C38u);
    ctx->pc = 0x160D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D78u, 0x160C30u, 0x160C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C38u;
label_160c38:
    // 0x160c38: 0xc05549a  jal         func_155268
    ctx->pc = 0x160C38u;
    SET_GPR_U32(ctx, 31, 0x160C40u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x160C38u, 0x160C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C40u;
label_160c40:
    // 0x160c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c44: 0xc05827a  jal         func_1609E8
    ctx->pc = 0x160C44u;
    SET_GPR_U32(ctx, 31, 0x160C4Cu);
    ctx->pc = 0x160C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C44u;
    // 0x160c48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1609E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E8u, 0x160C44u, 0x160C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C4Cu;
label_160c4c:
    // 0x160c4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x160c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160c50: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x160c50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x160c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c58: 0xc058c0e  jal         func_163038
    ctx->pc = 0x160C58u;
    SET_GPR_U32(ctx, 31, 0x160C60u);
    ctx->pc = 0x160C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C58u;
    // 0x160c5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163038u, 0x160C58u, 0x160C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C60u;
label_160c60:
    // 0x160c60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160c60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160c64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160c64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160c68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160c6c: 0x80554a0  j           func_155280
    ctx->pc = 0x160C6Cu;
    ctx->pc = 0x160C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C6Cu;
    // 0x160c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x160C74u;
    // 0x160c74: 0x0  nop
    ctx->pc = 0x160c74u;
    // NOP
    ctx->pc = 0x160c78u;
}
