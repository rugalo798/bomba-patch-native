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

// Function: sub_001A8170
// Address: 0x1a8170 - 0x1a8240
void sub_001A8170_0x1a8170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8170_0x1a8170");
#endif

    switch (ctx->pc) {
        case 0x1a81acu: goto label_1a81ac;
        case 0x1a81bcu: goto label_1a81bc;
        case 0x1a81d0u: goto label_1a81d0;
        case 0x1a81e4u: goto label_1a81e4;
        case 0x1a81f8u: goto label_1a81f8;
        case 0x1a820cu: goto label_1a820c;
        case 0x1a8220u: goto label_1a8220;
        default: break;
    }

    ctx->pc = 0x1a8170u;

    // 0x1a8170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8174: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a8174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a8178: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a8178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a817c: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x1a8180: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8184: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a818c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a818cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8190: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1a8190u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8194: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a8194u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a8198: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a8198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a819c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a819cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a81a0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1a81a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a81a4: 0xc06a090  jal         func_1A8240
    ctx->pc = 0x1A81A4u;
    SET_GPR_U32(ctx, 31, 0x1A81ACu);
    ctx->pc = 0x1A81A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81A4u;
    // 0x1a81a8: 0x24a523be  addiu       $a1, $a1, 0x23BE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8240u, 0x1A81A4u, 0x1A81ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81ACu;
label_1a81ac:
    // 0x1a81ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a81acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a81b0: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x1a81b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1a81b4: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A81B4u;
    SET_GPR_U32(ctx, 31, 0x1A81BCu);
    ctx->pc = 0x1A81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81B4u;
    // 0x1a81b8: 0x2406044c  addiu       $a2, $zero, 0x44C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A81B4u, 0x1A81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81BCu;
label_1a81bc:
    // 0x1a81bc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1a81bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a81c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a81c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a81c4: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x1a81c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1a81c8: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A81C8u;
    SET_GPR_U32(ctx, 31, 0x1A81D0u);
    ctx->pc = 0x1A81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81C8u;
    // 0x1a81cc: 0x244623be  addiu       $a2, $v0, 0x23BE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A81C8u, 0x1A81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81D0u;
label_1a81d0:
    // 0x1a81d0: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x1a81d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1a81d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a81d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a81d8: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x1a81d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1a81dc: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A81DCu;
    SET_GPR_U32(ctx, 31, 0x1A81E4u);
    ctx->pc = 0x1A81E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81DCu;
    // 0x1a81e0: 0x24460578  addiu       $a2, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A81DCu, 0x1A81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81E4u;
label_1a81e4:
    // 0x1a81e4: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x1a81e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1a81e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a81e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a81ec: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x1a81ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1a81f0: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A81F0u;
    SET_GPR_U32(ctx, 31, 0x1A81F8u);
    ctx->pc = 0x1A81F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81F0u;
    // 0x1a81f4: 0x244605aa  addiu       $a2, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A81F0u, 0x1A81F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81F8u;
label_1a81f8:
    // 0x1a81f8: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x1a81f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1a81fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a81fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8200: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x1a8200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1a8204: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A8204u;
    SET_GPR_U32(ctx, 31, 0x1A820Cu);
    ctx->pc = 0x1A8208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8204u;
    // 0x1a8208: 0x24460578  addiu       $a2, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A8204u, 0x1A820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A820Cu;
label_1a820c:
    // 0x1a820c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1a820cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a8210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a8210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8214: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x1a8214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1a8218: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A8218u;
    SET_GPR_U32(ctx, 31, 0x1A8220u);
    ctx->pc = 0x1A821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8218u;
    // 0x1a821c: 0x244623be  addiu       $a2, $v0, 0x23BE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A8218u, 0x1A8220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8220u;
label_1a8220:
    // 0x1a8220: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a8220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8228: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a822c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a822cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8230: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8230u;
        // 0x1a8234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8238u;
    // 0x1a8238: 0x0  nop
    ctx->pc = 0x1a8238u;
    // NOP
    // 0x1a823c: 0x0  nop
    ctx->pc = 0x1a823cu;
    // NOP
    ctx->pc = 0x1a8240u;
}
