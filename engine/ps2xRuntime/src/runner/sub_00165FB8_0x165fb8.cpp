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

// Function: sub_00165FB8
// Address: 0x165fb8 - 0x166060
void sub_00165FB8_0x165fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165FB8_0x165fb8");
#endif

    switch (ctx->pc) {
        case 0x165fecu: goto label_165fec;
        case 0x166004u: goto label_166004;
        case 0x16600cu: goto label_16600c;
        case 0x166020u: goto label_166020;
        case 0x166028u: goto label_166028;
        case 0x166040u: goto label_166040;
        default: break;
    }

    ctx->pc = 0x165fb8u;

    // 0x165fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165fbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x165fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165fc8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x165fc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fcc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165fd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165fd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165fd8: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x165fd8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x165fdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x165FDCu;
    {
        const bool branch_taken_0x165fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165FDCu;
        // 0x165fe0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165fdc) {
            ctx->pc = 0x165FF8u;
            goto label_165ff8;
        }
    }
    ctx->pc = 0x165FE4u;
    // 0x165fe4: 0xc0598d2  jal         func_166348
    ctx->pc = 0x165FE4u;
    SET_GPR_U32(ctx, 31, 0x165FECu);
    ctx->pc = 0x166348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166348u, 0x165FE4u, 0x165FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FECu;
label_165fec:
    // 0x165fec: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x165fecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x165ff0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x165FF0u;
    {
        const bool branch_taken_0x165ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x165FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165FF0u;
        // 0x165ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ff0) {
            ctx->pc = 0x166044u;
            goto label_166044;
        }
    }
    ctx->pc = 0x165FF8u;
label_165ff8:
    // 0x165ff8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x165ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ffc: 0xc059dc6  jal         func_167718
    ctx->pc = 0x165FFCu;
    SET_GPR_U32(ctx, 31, 0x166004u);
    ctx->pc = 0x166000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165FFCu;
    // 0x166000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167718u, 0x165FFCu, 0x166004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166004u;
label_166004:
    // 0x166004: 0xc059724  jal         func_165C90
    ctx->pc = 0x166004u;
    SET_GPR_U32(ctx, 31, 0x16600Cu);
    ctx->pc = 0x166008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166004u;
    // 0x166008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x166004u, 0x16600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16600Cu;
label_16600c:
    // 0x16600c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16600cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166010: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x166010u;
    {
        const bool branch_taken_0x166010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166010u;
        // 0x166014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166010) {
            ctx->pc = 0x166040u;
            goto label_166040;
        }
    }
    ctx->pc = 0x166018u;
    // 0x166018: 0xc0598d2  jal         func_166348
    ctx->pc = 0x166018u;
    SET_GPR_U32(ctx, 31, 0x166020u);
    ctx->pc = 0x166348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166348u, 0x166018u, 0x166020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166020u;
label_166020:
    // 0x166020: 0xc059724  jal         func_165C90
    ctx->pc = 0x166020u;
    SET_GPR_U32(ctx, 31, 0x166028u);
    ctx->pc = 0x166024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166020u;
    // 0x166024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x166020u, 0x166028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166028u;
label_166028:
    // 0x166028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x166028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16602c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16602cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166030: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166030u;
    {
        const bool branch_taken_0x166030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x166034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166030u;
        // 0x166034: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166030) {
            ctx->pc = 0x166044u;
            goto label_166044;
        }
    }
    ctx->pc = 0x166038u;
    // 0x166038: 0xc070482  jal         func_1C1208
    ctx->pc = 0x166038u;
    SET_GPR_U32(ctx, 31, 0x166040u);
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x166038u, 0x166040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166040u;
label_166040:
    // 0x166040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x166040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166044:
    // 0x166044: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166048: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16604c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16604cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166050: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x166050u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166054: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x166054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166058: 0x3e00008  jr          $ra
    ctx->pc = 0x166058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166058u;
        // 0x16605c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166060u;
}
