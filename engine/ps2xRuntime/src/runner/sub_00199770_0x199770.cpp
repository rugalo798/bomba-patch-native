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

// Function: sub_00199770
// Address: 0x199770 - 0x199820
void sub_00199770_0x199770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199770_0x199770");
#endif

    switch (ctx->pc) {
        case 0x199784u: goto label_199784;
        case 0x19978cu: goto label_19978c;
        case 0x1997a0u: goto label_1997a0;
        case 0x1997acu: goto label_1997ac;
        case 0x1997bcu: goto label_1997bc;
        case 0x1997c4u: goto label_1997c4;
        case 0x1997ccu: goto label_1997cc;
        case 0x1997e0u: goto label_1997e0;
        case 0x1997ecu: goto label_1997ec;
        case 0x1997fcu: goto label_1997fc;
        case 0x199804u: goto label_199804;
        default: break;
    }

    ctx->pc = 0x199770u;

    // 0x199770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199778: 0x27a4002f  addiu       $a0, $sp, 0x2F
    ctx->pc = 0x199778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x19977c: 0xc060ec0  jal         func_183B00
    ctx->pc = 0x19977Cu;
    SET_GPR_U32(ctx, 31, 0x199784u);
    ctx->pc = 0x199780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19977Cu;
    // 0x199780: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B00u, 0x19977Cu, 0x199784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199784u;
label_199784:
    // 0x199784: 0xc050250  jal         func_140940
    ctx->pc = 0x199784u;
    SET_GPR_U32(ctx, 31, 0x19978Cu);
    ctx->pc = 0x199788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199784u;
    // 0x199788: 0x24042716  addiu       $a0, $zero, 0x2716 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199784u, 0x19978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19978Cu;
label_19978c:
    // 0x19978c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19978cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199790: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x199790u;
    {
        const bool branch_taken_0x199790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199790) {
            ctx->pc = 0x1997C4u;
            goto label_1997c4;
        }
    }
    ctx->pc = 0x199798u;
    // 0x199798: 0xc050230  jal         func_1408C0
    ctx->pc = 0x199798u;
    SET_GPR_U32(ctx, 31, 0x1997A0u);
    ctx->pc = 0x19979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199798u;
    // 0x19979c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x199798u, 0x1997A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997A0u;
label_1997a0:
    // 0x1997a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997a4: 0xc052d64  jal         func_14B590
    ctx->pc = 0x1997A4u;
    SET_GPR_U32(ctx, 31, 0x1997ACu);
    ctx->pc = 0x1997A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997A4u;
    // 0x1997a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x1997A4u, 0x1997ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997ACu;
label_1997ac:
    // 0x1997ac: 0x93a6002f  lbu         $a2, 0x2F($sp)
    ctx->pc = 0x1997acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1997b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997b4: 0xc052780  jal         func_149E00
    ctx->pc = 0x1997B4u;
    SET_GPR_U32(ctx, 31, 0x1997BCu);
    ctx->pc = 0x1997B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997B4u;
    // 0x1997b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149E00u, 0x1997B4u, 0x1997BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997BCu;
label_1997bc:
    // 0x1997bc: 0xc050200  jal         func_140800
    ctx->pc = 0x1997BCu;
    SET_GPR_U32(ctx, 31, 0x1997C4u);
    ctx->pc = 0x1997C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997BCu;
    // 0x1997c0: 0x24042716  addiu       $a0, $zero, 0x2716 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x1997BCu, 0x1997C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997C4u;
label_1997c4:
    // 0x1997c4: 0xc050250  jal         func_140940
    ctx->pc = 0x1997C4u;
    SET_GPR_U32(ctx, 31, 0x1997CCu);
    ctx->pc = 0x1997C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997C4u;
    // 0x1997c8: 0x24042717  addiu       $a0, $zero, 0x2717 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1997C4u, 0x1997CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997CCu;
label_1997cc:
    // 0x1997cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1997ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997d0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1997D0u;
    {
        const bool branch_taken_0x1997d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1997d0) {
            ctx->pc = 0x199804u;
            goto label_199804;
        }
    }
    ctx->pc = 0x1997D8u;
    // 0x1997d8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1997D8u;
    SET_GPR_U32(ctx, 31, 0x1997E0u);
    ctx->pc = 0x1997DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997D8u;
    // 0x1997dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1997D8u, 0x1997E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997E0u;
label_1997e0:
    // 0x1997e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997e4: 0xc052d64  jal         func_14B590
    ctx->pc = 0x1997E4u;
    SET_GPR_U32(ctx, 31, 0x1997ECu);
    ctx->pc = 0x1997E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997E4u;
    // 0x1997e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x1997E4u, 0x1997ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997ECu;
label_1997ec:
    // 0x1997ec: 0x93a6002f  lbu         $a2, 0x2F($sp)
    ctx->pc = 0x1997ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1997f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997f4: 0xc052780  jal         func_149E00
    ctx->pc = 0x1997F4u;
    SET_GPR_U32(ctx, 31, 0x1997FCu);
    ctx->pc = 0x1997F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997F4u;
    // 0x1997f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149E00u, 0x1997F4u, 0x1997FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997FCu;
label_1997fc:
    // 0x1997fc: 0xc050200  jal         func_140800
    ctx->pc = 0x1997FCu;
    SET_GPR_U32(ctx, 31, 0x199804u);
    ctx->pc = 0x199800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997FCu;
    // 0x199800: 0x24042717  addiu       $a0, $zero, 0x2717 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x1997FCu, 0x199804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199804u;
label_199804:
    // 0x199804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19980c: 0x3e00008  jr          $ra
    ctx->pc = 0x19980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19980Cu;
        // 0x199810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199814u;
    // 0x199814: 0x0  nop
    ctx->pc = 0x199814u;
    // NOP
    // 0x199818: 0x0  nop
    ctx->pc = 0x199818u;
    // NOP
    // 0x19981c: 0x0  nop
    ctx->pc = 0x19981cu;
    // NOP
    ctx->pc = 0x199820u;
}
