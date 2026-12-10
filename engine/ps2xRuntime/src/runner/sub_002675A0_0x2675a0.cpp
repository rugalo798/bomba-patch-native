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

// Function: sub_002675A0
// Address: 0x2675a0 - 0x267660
void sub_002675A0_0x2675a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002675A0_0x2675a0");
#endif

    switch (ctx->pc) {
        case 0x2675d8u: goto label_2675d8;
        case 0x2675ecu: goto label_2675ec;
        case 0x267600u: goto label_267600;
        case 0x267608u: goto label_267608;
        case 0x267630u: goto label_267630;
        case 0x26764cu: goto label_26764c;
        default: break;
    }

    ctx->pc = 0x2675a0u;

    // 0x2675a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2675a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2675a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2675a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2675a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2675a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2675ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2675acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2675b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2675b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2675b4: 0x907015ca  lbu         $s0, 0x15CA($v1)
    ctx->pc = 0x2675b4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715CAu));
    // 0x2675b8: 0x8f839f78  lw          $v1, -0x6088($gp)
    ctx->pc = 0x2675b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942584)));
    // 0x2675bc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2675BCu;
    {
        const bool branch_taken_0x2675bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2675bc) {
            ctx->pc = 0x267608u;
            goto label_267608;
        }
    }
    ctx->pc = 0x2675C4u;
    // 0x2675c4: 0x8f839f7c  lw          $v1, -0x6084($gp)
    ctx->pc = 0x2675c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942588)));
    // 0x2675c8: 0x10700020  beq         $v1, $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2675C8u;
    {
        const bool branch_taken_0x2675c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2675c8) {
            ctx->pc = 0x26764Cu;
            goto label_26764c;
        }
    }
    ctx->pc = 0x2675D0u;
    // 0x2675d0: 0xc050250  jal         func_140940
    ctx->pc = 0x2675D0u;
    SET_GPR_U32(ctx, 31, 0x2675D8u);
    ctx->pc = 0x2675D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675D0u;
    // 0x2675d4: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2675D0u, 0x2675D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675D8u;
label_2675d8:
    // 0x2675d8: 0x8f849f78  lw          $a0, -0x6088($gp)
    ctx->pc = 0x2675d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942584)));
    // 0x2675dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2675DCu;
    {
        const bool branch_taken_0x2675dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675DCu;
        // 0x2675e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2675dc) {
            ctx->pc = 0x2675F0u;
            goto label_2675f0;
        }
    }
    ctx->pc = 0x2675E4u;
    // 0x2675e4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2675E4u;
    SET_GPR_U32(ctx, 31, 0x2675ECu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2675E4u, 0x2675ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675ECu;
label_2675ec:
    // 0x2675ec: 0xaf809f78  sw          $zero, -0x6088($gp)
    ctx->pc = 0x2675ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942584), GPR_U32(ctx, 0));
label_2675f0:
    // 0x2675f0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2675F0u;
    {
        const bool branch_taken_0x2675f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2675f0) {
            ctx->pc = 0x267608u;
            goto label_267608;
        }
    }
    ctx->pc = 0x2675F8u;
    // 0x2675f8: 0xc050284  jal         func_140A10
    ctx->pc = 0x2675F8u;
    SET_GPR_U32(ctx, 31, 0x267600u);
    ctx->pc = 0x2675FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675F8u;
    // 0x2675fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x2675F8u, 0x267600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267600u;
label_267600:
    // 0x267600: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x267600u;
    SET_GPR_U32(ctx, 31, 0x267608u);
    ctx->pc = 0x267604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267600u;
    // 0x267604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x267600u, 0x267608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267608u;
label_267608:
    // 0x267608: 0x8f839f80  lw          $v1, -0x6080($gp)
    ctx->pc = 0x267608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942592)));
    // 0x26760c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x26760cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x267610: 0xaf909f7c  sw          $s0, -0x6084($gp)
    ctx->pc = 0x267610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942588), GPR_U32(ctx, 16));
    // 0x267614: 0x27829f78  addiu       $v0, $gp, -0x6088
    ctx->pc = 0x267614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942584));
    // 0x267618: 0x24a596c0  addiu       $a1, $a1, -0x6940
    ctx->pc = 0x267618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940352));
    // 0x26761c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x26761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x267620: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x267620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x267624: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x267624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x267628: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x267628u;
    SET_GPR_U32(ctx, 31, 0x267630u);
    ctx->pc = 0x26762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267628u;
    // 0x26762c: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x267628u, 0x267630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267630u;
label_267630:
    // 0x267630: 0x8f829f80  lw          $v0, -0x6080($gp)
    ctx->pc = 0x267630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942592)));
    // 0x267634: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x267634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x267638: 0x24a59600  addiu       $a1, $a1, -0x6A00
    ctx->pc = 0x267638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940160));
    // 0x26763c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26763cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267640: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x267640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x267644: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x267644u;
    SET_GPR_U32(ctx, 31, 0x26764Cu);
    ctx->pc = 0x267648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267644u;
    // 0x267648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x267644u, 0x26764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26764Cu;
label_26764c:
    // 0x26764c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26764cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x267650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x267654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267658: 0x3e00008  jr          $ra
    ctx->pc = 0x267658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267658u;
        // 0x26765c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267660u;
}
