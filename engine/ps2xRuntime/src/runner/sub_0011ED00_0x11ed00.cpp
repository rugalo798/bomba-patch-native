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

// Function: sub_0011ED00
// Address: 0x11ed00 - 0x11ede8
void sub_0011ED00_0x11ed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011ED00_0x11ed00");
#endif

    switch (ctx->pc) {
        case 0x11ed5cu: goto label_11ed5c;
        case 0x11ed6cu: goto label_11ed6c;
        case 0x11ed84u: goto label_11ed84;
        case 0x11ed98u: goto label_11ed98;
        case 0x11edb4u: goto label_11edb4;
        case 0x11edc4u: goto label_11edc4;
        case 0x11edd0u: goto label_11edd0;
        default: break;
    }

    ctx->pc = 0x11ed00u;

    // 0x11ed00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11ed00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11ed04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ed08: 0x212fa  dsrl        $v0, $v0, 11
    ctx->pc = 0x11ed08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 11);
    // 0x11ed0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11ed0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11ed10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11ed10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed14: 0x222102d  daddu       $v0, $s1, $v0
    ctx->pc = 0x11ed14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
    // 0x11ed18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ed1c: 0x31af8  dsll        $v1, $v1, 11
    ctx->pc = 0x11ed1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 11);
    // 0x11ed20: 0x31aba  dsrl        $v1, $v1, 10
    ctx->pc = 0x11ed20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 10);
    // 0x11ed24: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x11ed24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11ed28: 0x322207ff  andi        $v0, $s1, 0x7FF
    ctx->pc = 0x11ed28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2047);
    // 0x11ed2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ed30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11ed30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11ed34: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11ED34u;
    {
        const bool branch_taken_0x11ed34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED34u;
        // 0x11ed38: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed34) {
            ctx->pc = 0x11ED48u;
            goto label_11ed48;
        }
    }
    ctx->pc = 0x11ED3Cu;
    // 0x11ed3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11ED3Cu;
    {
        const bool branch_taken_0x11ed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED3Cu;
        // 0x11ed40: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed3c) {
            ctx->pc = 0x11ED48u;
            goto label_11ed48;
        }
    }
    ctx->pc = 0x11ED44u;
    // 0x11ed44: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x11ed44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_11ed48:
    // 0x11ed48: 0x341081e0  ori         $s0, $zero, 0x81E0
    ctx->pc = 0x11ed48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x11ed4c: 0x1083fc  dsll32      $s0, $s0, 15
    ctx->pc = 0x11ed4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 15));
    // 0x11ed50: 0x11203f  dsra32      $a0, $s1, 0
    ctx->pc = 0x11ed50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x11ed54: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11ED54u;
    SET_GPR_U32(ctx, 31, 0x11ED5Cu);
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11ED54u, 0x11ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED5Cu;
label_11ed5c:
    // 0x11ed5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ed5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11ed60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed64: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11ED64u;
    SET_GPR_U32(ctx, 31, 0x11ED6Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11ED64u, 0x11ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED6Cu;
label_11ed6c:
    // 0x11ed6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11ed6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed70: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x11ed70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x11ed74: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x11ed74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x11ed78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed7c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11ED7Cu;
    SET_GPR_U32(ctx, 31, 0x11ED84u);
    ctx->pc = 0x11ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED7Cu;
    // 0x11ed80: 0x2308024  and         $s0, $s1, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11ED7Cu, 0x11ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED84u;
label_11ed84:
    // 0x11ed84: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x11ed84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11ed88: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x11ed88u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11ed8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11ed8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed90: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11ED90u;
    SET_GPR_U32(ctx, 31, 0x11ED98u);
    ctx->pc = 0x11ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED90u;
    // 0x11ed94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11ED90u, 0x11ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED98u;
label_11ed98:
    // 0x11ed98: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x11ed98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x11ed9c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11ed9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11eda0: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11EDA0u;
    {
        const bool branch_taken_0x11eda0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x11eda0) {
            ctx->pc = 0x11EDB4u;
            goto label_11edb4;
        }
    }
    ctx->pc = 0x11EDA8u;
    // 0x11eda8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11eda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edac: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11EDACu;
    SET_GPR_U32(ctx, 31, 0x11EDB4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11EDACu, 0x11EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDB4u;
label_11edb4:
    // 0x11edb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11edb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11edb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edbc: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11EDBCu;
    SET_GPR_U32(ctx, 31, 0x11EDC4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11EDBCu, 0x11EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDC4u;
label_11edc4:
    // 0x11edc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11edc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edc8: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x11EDC8u;
    SET_GPR_U32(ctx, 31, 0x11EDD0u);
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x11EDC8u, 0x11EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDD0u;
label_11edd0:
    // 0x11edd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11edd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11edd4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11edd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11edd8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11edd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11eddc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11eddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11ede0: 0x3e00008  jr          $ra
    ctx->pc = 0x11EDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EDE0u;
        // 0x11ede4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EDE8u;
}
