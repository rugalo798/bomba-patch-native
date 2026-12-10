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

// Function: sub_00227830
// Address: 0x227830 - 0x227970
void sub_00227830_0x227830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227830_0x227830");
#endif

    switch (ctx->pc) {
        case 0x227840u: goto label_227840;
        case 0x227954u: goto label_227954;
        case 0x22795cu: goto label_22795c;
        default: break;
    }

    ctx->pc = 0x227830u;

    // 0x227830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227838: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227838u;
    SET_GPR_U32(ctx, 31, 0x227840u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227838u, 0x227840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227840u;
label_227840:
    // 0x227840: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227844: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x227844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x227848: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x227848u;
    {
        const bool branch_taken_0x227848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227848) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227850u;
    // 0x227850: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x227850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x227854: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x227854u;
    {
        const bool branch_taken_0x227854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227854) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x22785Cu;
    // 0x22785c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x22785cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x227860: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x227860u;
    {
        const bool branch_taken_0x227860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227860) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227868u;
    // 0x227868: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x227868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x22786c: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x22786Cu;
    {
        const bool branch_taken_0x22786c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22786c) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227874u;
    // 0x227874: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x227874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x227878: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x227878u;
    {
        const bool branch_taken_0x227878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227878) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227880u;
    // 0x227880: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x227880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x227884: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x227884u;
    {
        const bool branch_taken_0x227884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227884) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x22788Cu;
    // 0x22788c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x22788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x227890: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x227890u;
    {
        const bool branch_taken_0x227890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227890) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227898u;
    // 0x227898: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x227898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x22789c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x22789Cu;
    {
        const bool branch_taken_0x22789c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22789c) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278A4u;
    // 0x2278a4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2278a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2278a8: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2278A8u;
    {
        const bool branch_taken_0x2278a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278a8) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278B0u;
    // 0x2278b0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2278b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2278b4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2278B4u;
    {
        const bool branch_taken_0x2278b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278b4) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278BCu;
    // 0x2278bc: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2278bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2278c0: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2278C0u;
    {
        const bool branch_taken_0x2278c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278c0) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278C8u;
    // 0x2278c8: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2278c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2278cc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2278CCu;
    {
        const bool branch_taken_0x2278cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278cc) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278D4u;
    // 0x2278d4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2278d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2278d8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2278D8u;
    {
        const bool branch_taken_0x2278d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278d8) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278E0u;
    // 0x2278e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2278e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2278e4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2278E4u;
    {
        const bool branch_taken_0x2278e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278e4) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278ECu;
    // 0x2278ec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2278ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2278f0: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2278F0u;
    {
        const bool branch_taken_0x2278f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278f0) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x2278F8u;
    // 0x2278f8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2278f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2278fc: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2278FCu;
    {
        const bool branch_taken_0x2278fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2278fc) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227904u;
    // 0x227904: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x227904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x227908: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227908u;
    {
        const bool branch_taken_0x227908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227908) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227910u;
    // 0x227910: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x227910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x227914: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227914u;
    {
        const bool branch_taken_0x227914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227914) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x22791Cu;
    // 0x22791c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22791cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227920: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227920u;
    {
        const bool branch_taken_0x227920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227920) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227928u;
    // 0x227928: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22792c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22792Cu;
    {
        const bool branch_taken_0x22792c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22792c) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227934u;
    // 0x227934: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x227934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227938: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227938u;
    {
        const bool branch_taken_0x227938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227938) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x227940u;
    // 0x227940: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227944: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227944u;
    {
        const bool branch_taken_0x227944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227944) {
            ctx->pc = 0x227954u;
            goto label_227954;
        }
    }
    ctx->pc = 0x22794Cu;
    // 0x22794c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22794Cu;
    {
        const bool branch_taken_0x22794c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22794Cu;
        // 0x227950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22794c) {
            ctx->pc = 0x22795Cu;
            goto label_22795c;
        }
    }
    ctx->pc = 0x227954u;
label_227954:
    // 0x227954: 0xc088b50  jal         func_222D40
    ctx->pc = 0x227954u;
    SET_GPR_U32(ctx, 31, 0x22795Cu);
    ctx->pc = 0x222D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D40u, 0x227954u, 0x22795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22795Cu;
label_22795c:
    // 0x22795c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22795cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227960: 0x3e00008  jr          $ra
    ctx->pc = 0x227960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227960u;
        // 0x227964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227968u;
    // 0x227968: 0x0  nop
    ctx->pc = 0x227968u;
    // NOP
    // 0x22796c: 0x0  nop
    ctx->pc = 0x22796cu;
    // NOP
    ctx->pc = 0x227970u;
}
