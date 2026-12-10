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

// Function: sub_0024F660
// Address: 0x24f660 - 0x24f7d0
void sub_0024F660_0x24f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F660_0x24f660");
#endif

    switch (ctx->pc) {
        case 0x24f67cu: goto label_24f67c;
        case 0x24f68cu: goto label_24f68c;
        case 0x24f6b0u: goto label_24f6b0;
        case 0x24f6d0u: goto label_24f6d0;
        case 0x24f6f0u: goto label_24f6f0;
        case 0x24f708u: goto label_24f708;
        case 0x24f714u: goto label_24f714;
        case 0x24f740u: goto label_24f740;
        case 0x24f758u: goto label_24f758;
        case 0x24f764u: goto label_24f764;
        case 0x24f770u: goto label_24f770;
        case 0x24f798u: goto label_24f798;
        case 0x24f7b4u: goto label_24f7b4;
        default: break;
    }

    ctx->pc = 0x24f660u;

    // 0x24f660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f664: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f66c: 0x2484c970  addiu       $a0, $a0, -0x3690
    ctx->pc = 0x24f66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953328));
    // 0x24f670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f674: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24F674u;
    SET_GPR_U32(ctx, 31, 0x24F67Cu);
    ctx->pc = 0x24F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F674u;
    // 0x24f678: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24F674u, 0x24F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F67Cu;
label_24f67c:
    // 0x24f67c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24f67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24f680: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x24f680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24f684: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24F684u;
    SET_GPR_U32(ctx, 31, 0x24F68Cu);
    ctx->pc = 0x24F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F684u;
    // 0x24f688: 0x24a5f610  addiu       $a1, $a1, -0x9F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24F684u, 0x24F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F68Cu;
label_24f68c:
    // 0x24f68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f690: 0x3e00008  jr          $ra
    ctx->pc = 0x24F690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F690u;
        // 0x24f694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F698u;
    // 0x24f698: 0x0  nop
    ctx->pc = 0x24f698u;
    // NOP
    // 0x24f69c: 0x0  nop
    ctx->pc = 0x24f69cu;
    // NOP
    // 0x24f6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f6a8: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24F6A8u;
    SET_GPR_U32(ctx, 31, 0x24F6B0u);
    ctx->pc = 0x24F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6A8u;
    // 0x24f6ac: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24F6A8u, 0x24F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6B0u;
label_24f6b0:
    // 0x24f6b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f6b4: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F6B4u;
    {
        const bool branch_taken_0x24f6b4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x24f6b4) {
            ctx->pc = 0x24F6D0u;
            goto label_24f6d0;
        }
    }
    ctx->pc = 0x24F6BCu;
    // 0x24f6bc: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x24f6bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x24f6c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F6C0u;
    {
        const bool branch_taken_0x24f6c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f6c0) {
            ctx->pc = 0x24F6D0u;
            goto label_24f6d0;
        }
    }
    ctx->pc = 0x24F6C8u;
    // 0x24f6c8: 0xc094e5c  jal         func_253970
    ctx->pc = 0x24F6C8u;
    SET_GPR_U32(ctx, 31, 0x24F6D0u);
    ctx->pc = 0x24F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6C8u;
    // 0x24f6cc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253970u, 0x24F6C8u, 0x24F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6D0u;
label_24f6d0:
    // 0x24f6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x24F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6D4u;
        // 0x24f6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F6DCu;
    // 0x24f6dc: 0x0  nop
    ctx->pc = 0x24f6dcu;
    // NOP
    // 0x24f6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f6e8: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24F6E8u;
    SET_GPR_U32(ctx, 31, 0x24F6F0u);
    ctx->pc = 0x24F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6E8u;
    // 0x24f6ec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24F6E8u, 0x24F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6F0u;
label_24f6f0:
    // 0x24f6f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24f6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f6f4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24F6F4u;
    {
        const bool branch_taken_0x24f6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24f6f4) {
            ctx->pc = 0x24F71Cu;
            goto label_24f71c;
        }
    }
    ctx->pc = 0x24F6FCu;
    // 0x24f6fc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f700: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x24F700u;
    SET_GPR_U32(ctx, 31, 0x24F708u);
    ctx->pc = 0x24F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F700u;
    // 0x24f704: 0x2484c984  addiu       $a0, $a0, -0x367C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x24F700u, 0x24F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F708u;
label_24f708:
    // 0x24f708: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24f70c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24F70Cu;
    SET_GPR_U32(ctx, 31, 0x24F714u);
    ctx->pc = 0x24F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F70Cu;
    // 0x24f710: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24F70Cu, 0x24F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F714u;
label_24f714:
    // 0x24f714: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f718: 0xa060c9b1  sb          $zero, -0x364F($v1)
    ctx->pc = 0x24f718u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C9B1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B1u, _value); } while (0);
label_24f71c:
    // 0x24f71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f720: 0x3e00008  jr          $ra
    ctx->pc = 0x24F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F720u;
        // 0x24f724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F728u;
    // 0x24f728: 0x0  nop
    ctx->pc = 0x24f728u;
    // NOP
    // 0x24f72c: 0x0  nop
    ctx->pc = 0x24f72cu;
    // NOP
    // 0x24f730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f738: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24F738u;
    SET_GPR_U32(ctx, 31, 0x24F740u);
    ctx->pc = 0x24F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F738u;
    // 0x24f73c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24F738u, 0x24F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F740u;
label_24f740:
    // 0x24f740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24f740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f744: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24F744u;
    {
        const bool branch_taken_0x24f744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24f744) {
            ctx->pc = 0x24F770u;
            goto label_24f770;
        }
    }
    ctx->pc = 0x24F74Cu;
    // 0x24f74c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f750: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x24F750u;
    SET_GPR_U32(ctx, 31, 0x24F758u);
    ctx->pc = 0x24F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F750u;
    // 0x24f754: 0x2484c980  addiu       $a0, $a0, -0x3680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x24F750u, 0x24F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F758u;
label_24f758:
    // 0x24f758: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f75c: 0xc094970  jal         func_2525C0
    ctx->pc = 0x24F75Cu;
    SET_GPR_U32(ctx, 31, 0x24F764u);
    ctx->pc = 0x24F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F75Cu;
    // 0x24f760: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2525C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2525C0u, 0x24F75Cu, 0x24F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F764u;
label_24f764:
    // 0x24f764: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24f764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24f768: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24F768u;
    SET_GPR_U32(ctx, 31, 0x24F770u);
    ctx->pc = 0x24F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F768u;
    // 0x24f76c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24F768u, 0x24F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F770u;
label_24f770:
    // 0x24f770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f774: 0x3e00008  jr          $ra
    ctx->pc = 0x24F774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F774u;
        // 0x24f778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F77Cu;
    // 0x24f77c: 0x0  nop
    ctx->pc = 0x24f77cu;
    // NOP
    // 0x24f780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f78c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f790: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24F790u;
    SET_GPR_U32(ctx, 31, 0x24F798u);
    ctx->pc = 0x24F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F790u;
    // 0x24f794: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24F790u, 0x24F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F798u;
label_24f798:
    // 0x24f798: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F798u;
    {
        const bool branch_taken_0x24f798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f798) {
            ctx->pc = 0x24F7B4u;
            goto label_24f7b4;
        }
    }
    ctx->pc = 0x24F7A0u;
    // 0x24f7a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f7a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24f7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24f7a8: 0xa050c9b0  sb          $s0, -0x3650($v0)
    ctx->pc = 0x24f7a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x56C9B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B0u, _value); } while (0);
    // 0x24f7ac: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24F7ACu;
    SET_GPR_U32(ctx, 31, 0x24F7B4u);
    ctx->pc = 0x24F7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F7ACu;
    // 0x24f7b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24F7ACu, 0x24F7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7B4u;
label_24f7b4:
    // 0x24f7b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f7b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7BCu;
        // 0x24f7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F7C4u;
    // 0x24f7c4: 0x0  nop
    ctx->pc = 0x24f7c4u;
    // NOP
    // 0x24f7c8: 0x0  nop
    ctx->pc = 0x24f7c8u;
    // NOP
    // 0x24f7cc: 0x0  nop
    ctx->pc = 0x24f7ccu;
    // NOP
    ctx->pc = 0x24f7d0u;
}
