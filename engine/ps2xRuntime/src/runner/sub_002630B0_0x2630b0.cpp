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

// Function: sub_002630B0
// Address: 0x2630b0 - 0x2631b0
void sub_002630B0_0x2630b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002630B0_0x2630b0");
#endif

    switch (ctx->pc) {
        case 0x002630c0u: goto label_002630c0;
        case 0x2630ecu: goto label_2630ec;
        case 0x2630f4u: goto label_2630f4;
        case 0x2630fcu: goto label_2630fc;
        case 0x263104u: goto label_263104;
        case 0x26310cu: goto label_26310c;
        case 0x263114u: goto label_263114;
        case 0x26311cu: goto label_26311c;
        case 0x263124u: goto label_263124;
        case 0x26312cu: goto label_26312c;
        case 0x263134u: goto label_263134;
        case 0x26313cu: goto label_26313c;
        case 0x263144u: goto label_263144;
        case 0x26314cu: goto label_26314c;
        case 0x263154u: goto label_263154;
        case 0x26315cu: goto label_26315c;
        case 0x263164u: goto label_263164;
        case 0x26316cu: goto label_26316c;
        case 0x263174u: goto label_263174;
        case 0x26317cu: goto label_26317c;
        case 0x263184u: goto label_263184;
        case 0x26318cu: goto label_26318c;
        case 0x263198u: goto label_263198;
        default: break;
    }

    ctx->pc = 0x2630b0u;

    // 0x2630b0: 0x8091c70  j           func_2471C0
    ctx->pc = 0x2630B0u;
    ctx->pc = 0x2471C0u;
    sub_002471C0_0x2471c0(rdram, ctx, runtime); return;
    ctx->pc = 0x2630B8u;
    // 0x2630b8: 0x0  nop
    ctx->pc = 0x2630b8u;
    // NOP
    // 0x2630bc: 0x0  nop
    ctx->pc = 0x2630bcu;
    // NOP
label_002630c0:
    // 0x2630c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2630c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2630c4: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x2630c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2630c8: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x2630C8u;
    {
        const bool branch_taken_0x2630c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2630CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630C8u;
        // 0x2630cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2630c8) {
            ctx->pc = 0x26317Cu;
            goto label_26317c;
        }
    }
    ctx->pc = 0x2630D0u;
    // 0x2630d0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2630d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2630d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2630d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2630d8: 0x2463a820  addiu       $v1, $v1, -0x57E0
    ctx->pc = 0x2630d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944800));
    // 0x2630dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2630dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2630e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2630e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2630e4: 0x400008  jr          $v0
    ctx->pc = 0x2630E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2630ECu: goto label_2630ec;
            case 0x2630FCu: goto label_2630fc;
            case 0x26310Cu: goto label_26310c;
            case 0x26311Cu: goto label_26311c;
            case 0x26312Cu: goto label_26312c;
            case 0x26313Cu: goto label_26313c;
            case 0x26314Cu: goto label_26314c;
            case 0x26315Cu: goto label_26315c;
            case 0x26316Cu: goto label_26316c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2630E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2630ECu;
label_2630ec:
    // 0x2630ec: 0xc091ce4  jal         func_247390
    ctx->pc = 0x2630ECu;
    SET_GPR_U32(ctx, 31, 0x2630F4u);
    ctx->pc = 0x2630F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630ECu;
    // 0x2630f0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x2630ECu, 0x2630F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630F4u;
label_2630f4:
    // 0x2630f4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2630F4u;
    {
        const bool branch_taken_0x2630f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2630f4) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x2630FCu;
label_2630fc:
    // 0x2630fc: 0xc091ce4  jal         func_247390
    ctx->pc = 0x2630FCu;
    SET_GPR_U32(ctx, 31, 0x263104u);
    ctx->pc = 0x263100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630FCu;
    // 0x263100: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x2630FCu, 0x263104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263104u;
label_263104:
    // 0x263104: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x263104u;
    {
        const bool branch_taken_0x263104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263104) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26310Cu;
label_26310c:
    // 0x26310c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26310Cu;
    SET_GPR_U32(ctx, 31, 0x263114u);
    ctx->pc = 0x263110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26310Cu;
    // 0x263110: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26310Cu, 0x263114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263114u;
label_263114:
    // 0x263114: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x263114u;
    {
        const bool branch_taken_0x263114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263114) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26311Cu;
label_26311c:
    // 0x26311c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26311Cu;
    SET_GPR_U32(ctx, 31, 0x263124u);
    ctx->pc = 0x263120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26311Cu;
    // 0x263120: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26311Cu, 0x263124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263124u;
label_263124:
    // 0x263124: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x263124u;
    {
        const bool branch_taken_0x263124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263124) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26312Cu;
label_26312c:
    // 0x26312c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26312Cu;
    SET_GPR_U32(ctx, 31, 0x263134u);
    ctx->pc = 0x263130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26312Cu;
    // 0x263130: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26312Cu, 0x263134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263134u;
label_263134:
    // 0x263134: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x263134u;
    {
        const bool branch_taken_0x263134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263134) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26313Cu;
label_26313c:
    // 0x26313c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26313Cu;
    SET_GPR_U32(ctx, 31, 0x263144u);
    ctx->pc = 0x263140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26313Cu;
    // 0x263140: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26313Cu, 0x263144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263144u;
label_263144:
    // 0x263144: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x263144u;
    {
        const bool branch_taken_0x263144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263144) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26314Cu;
label_26314c:
    // 0x26314c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26314Cu;
    SET_GPR_U32(ctx, 31, 0x263154u);
    ctx->pc = 0x263150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26314Cu;
    // 0x263150: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26314Cu, 0x263154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263154u;
label_263154:
    // 0x263154: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x263154u;
    {
        const bool branch_taken_0x263154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263154) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26315Cu;
label_26315c:
    // 0x26315c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26315Cu;
    SET_GPR_U32(ctx, 31, 0x263164u);
    ctx->pc = 0x263160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26315Cu;
    // 0x263160: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26315Cu, 0x263164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263164u;
label_263164:
    // 0x263164: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x263164u;
    {
        const bool branch_taken_0x263164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263164) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26316Cu;
label_26316c:
    // 0x26316c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26316Cu;
    SET_GPR_U32(ctx, 31, 0x263174u);
    ctx->pc = 0x263170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26316Cu;
    // 0x263170: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26316Cu, 0x263174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263174u;
label_263174:
    // 0x263174: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x263174u;
    {
        const bool branch_taken_0x263174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263174) {
            ctx->pc = 0x263184u;
            goto label_263184;
        }
    }
    ctx->pc = 0x26317Cu;
label_26317c:
    // 0x26317c: 0xc091ce4  jal         func_247390
    ctx->pc = 0x26317Cu;
    SET_GPR_U32(ctx, 31, 0x263184u);
    ctx->pc = 0x263180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26317Cu;
    // 0x263180: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247390u, 0x26317Cu, 0x263184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263184u;
label_263184:
    // 0x263184: 0xc091d40  jal         func_247500
    ctx->pc = 0x263184u;
    SET_GPR_U32(ctx, 31, 0x26318Cu);
    ctx->pc = 0x247500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247500u, 0x263184u, 0x26318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26318Cu;
label_26318c:
    // 0x26318c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26318cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263190: 0xc091be4  jal         func_246F90
    ctx->pc = 0x263190u;
    SET_GPR_U32(ctx, 31, 0x263198u);
    ctx->pc = 0x263194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263190u;
    // 0x263194: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F90u, 0x263190u, 0x263198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263198u;
label_263198:
    // 0x263198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26319c: 0x3e00008  jr          $ra
    ctx->pc = 0x26319Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2631A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26319Cu;
        // 0x2631a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26319Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2631A4u;
    // 0x2631a4: 0x0  nop
    ctx->pc = 0x2631a4u;
    // NOP
    // 0x2631a8: 0x0  nop
    ctx->pc = 0x2631a8u;
    // NOP
    // 0x2631ac: 0x0  nop
    ctx->pc = 0x2631acu;
    // NOP
    ctx->pc = 0x2631b0u;
}
