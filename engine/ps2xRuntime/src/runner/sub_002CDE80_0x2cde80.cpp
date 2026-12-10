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

// Function: sub_002CDE80
// Address: 0x2cde80 - 0x2cdf60
void sub_002CDE80_0x2cde80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDE80_0x2cde80");
#endif

    switch (ctx->pc) {
        case 0x2cdec0u: goto label_2cdec0;
        case 0x2cded8u: goto label_2cded8;
        case 0x2cdee0u: goto label_2cdee0;
        case 0x2cdee8u: goto label_2cdee8;
        case 0x2cdf04u: goto label_2cdf04;
        case 0x2cdf1cu: goto label_2cdf1c;
        case 0x2cdf24u: goto label_2cdf24;
        case 0x2cdf34u: goto label_2cdf34;
        case 0x2cdf3cu: goto label_2cdf3c;
        case 0x2cdf50u: goto label_2cdf50;
        default: break;
    }

    ctx->pc = 0x2cde80u;

    // 0x2cde80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cde80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cde84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cde84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cde88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cde88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cde8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cde8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cde90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cde90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde94: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2CDE94u;
    {
        const bool branch_taken_0x2cde94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDE94u;
        // 0x2cde98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cde94) {
            ctx->pc = 0x2CDF3Cu;
            goto label_2cdf3c;
        }
    }
    ctx->pc = 0x2CDE9Cu;
    // 0x2cde9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cde9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdea0: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x2cdea0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cdea4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2cdea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2cdea8: 0x1226000f  beq         $s1, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x2CDEA8u;
    {
        const bool branch_taken_0x2cdea8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        if (branch_taken_0x2cdea8) {
            ctx->pc = 0x2CDEE8u;
            goto label_2cdee8;
        }
    }
    ctx->pc = 0x2CDEB0u;
    // 0x2cdeb0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cdeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cdeb4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2cdeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cdeb8: 0xc080800  jal         func_202000
    ctx->pc = 0x2CDEB8u;
    SET_GPR_U32(ctx, 31, 0x2CDEC0u);
    ctx->pc = 0x2CDEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEB8u;
    // 0x2cdebc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202000u, 0x2CDEB8u, 0x2CDEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDEC0u;
label_2cdec0:
    // 0x2cdec0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cdec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cdec4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2cdec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cdec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdecc: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x2cdeccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2cded0: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CDED0u;
    SET_GPR_U32(ctx, 31, 0x2CDED8u);
    ctx->pc = 0x2CDED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDED0u;
    // 0x2cded4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CDED0u, 0x2CDED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDED8u;
label_2cded8:
    // 0x2cded8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CDED8u;
    {
        const bool branch_taken_0x2cded8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cded8) {
            ctx->pc = 0x2CDF24u;
            goto label_2cdf24;
        }
    }
    ctx->pc = 0x2CDEE0u;
label_2cdee0:
    // 0x2cdee0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2CDEE0u;
    {
        const bool branch_taken_0x2cdee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDEE0u;
        // 0x2cdee4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdee0) {
            ctx->pc = 0x2CDF40u;
            goto label_2cdf40;
        }
    }
    ctx->pc = 0x2CDEE8u;
label_2cdee8:
    // 0x2cdee8: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x2cdee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cdeec: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2cdeecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2cdef0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2cdef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2cdef4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2cdef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2cdef8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2cdef8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2cdefc: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDEFCu;
    SET_GPR_U32(ctx, 31, 0x2CDF04u);
    ctx->pc = 0x2CDF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDEFCu;
    // 0x2cdf00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDEFCu, 0x2CDF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF04u;
label_2cdf04:
    // 0x2cdf04: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2cdf04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2cdf08: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2cdf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2cdf0c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cdf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cdf10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2cdf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2cdf14: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDF14u;
    SET_GPR_U32(ctx, 31, 0x2CDF1Cu);
    ctx->pc = 0x2CDF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF14u;
    // 0x2cdf18: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDF14u, 0x2CDF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF1Cu;
label_2cdf1c:
    // 0x2cdf1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CDF1Cu;
    {
        const bool branch_taken_0x2cdf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdf1c) {
            ctx->pc = 0x2CDF3Cu;
            goto label_2cdf3c;
        }
    }
    ctx->pc = 0x2CDF24u;
label_2cdf24:
    // 0x2cdf24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cdf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cdf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf2c: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CDF2Cu;
    SET_GPR_U32(ctx, 31, 0x2CDF34u);
    ctx->pc = 0x2CDF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF2Cu;
    // 0x2cdf30: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CDF2Cu, 0x2CDF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDF34u;
label_2cdf34:
    // 0x2cdf34: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2CDF34u;
    {
        const bool branch_taken_0x2cdf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdf34) {
            ctx->pc = 0x2CDEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cdee0;
        }
    }
    ctx->pc = 0x2CDF3Cu;
label_2cdf3c:
    // 0x2cdf3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cdf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cdf40:
    // 0x2cdf40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdf44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdf44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdf48: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDF48u;
        // 0x2cdf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDF50u;
label_2cdf50:
    // 0x2cdf50: 0x80b3830  j           func_2CE0C0
    ctx->pc = 0x2CDF50u;
    ctx->pc = 0x2CDF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF50u;
    // 0x2cdf54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE0C0u, 0x2CDF50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2CDF58u;
    // 0x2cdf58: 0x0  nop
    ctx->pc = 0x2cdf58u;
    // NOP
    // 0x2cdf5c: 0x0  nop
    ctx->pc = 0x2cdf5cu;
    // NOP
    ctx->pc = 0x2cdf60u;
}
