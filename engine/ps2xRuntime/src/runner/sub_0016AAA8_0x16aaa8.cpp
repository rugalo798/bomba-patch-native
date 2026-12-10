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

// Function: sub_0016AAA8
// Address: 0x16aaa8 - 0x16ab00
void sub_0016AAA8_0x16aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AAA8_0x16aaa8");
#endif

    switch (ctx->pc) {
        case 0x16aaccu: goto label_16aacc;
        case 0x16aad8u: goto label_16aad8;
        default: break;
    }

    ctx->pc = 0x16aaa8u;

    // 0x16aaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16aaac: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x16aaacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x16aab0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16aab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16aab4: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x16aab4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x16aab8: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x16aab8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x16aabc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16aabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16aac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16aac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16aac4: 0xc05aa9c  jal         func_16AA70
    ctx->pc = 0x16AAC4u;
    SET_GPR_U32(ctx, 31, 0x16AACCu);
    ctx->pc = 0x16AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AAC4u;
    // 0x16aac8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AA70u, 0x16AAC4u, 0x16AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AACCu;
label_16aacc:
    // 0x16aacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aad0: 0xc05aa9c  jal         func_16AA70
    ctx->pc = 0x16AAD0u;
    SET_GPR_U32(ctx, 31, 0x16AAD8u);
    ctx->pc = 0x16AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AAD0u;
    // 0x16aad4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AA70u, 0x16AAD0u, 0x16AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AAD8u;
label_16aad8:
    // 0x16aad8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x16aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16aadc: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x16aadcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x16aae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16aae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aae4: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x16aae4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x16aae8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16aae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aaec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16aaecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16aaf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16aaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16aaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x16AAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AAF4u;
        // 0x16aaf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AAFCu;
    // 0x16aafc: 0x0  nop
    ctx->pc = 0x16aafcu;
    // NOP
    ctx->pc = 0x16ab00u;
}
