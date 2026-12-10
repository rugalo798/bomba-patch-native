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

// Function: sub_001BD590
// Address: 0x1bd590 - 0x1bd620
void sub_001BD590_0x1bd590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD590_0x1bd590");
#endif

    switch (ctx->pc) {
        case 0x1bd5d0u: goto label_1bd5d0;
        case 0x1bd5e4u: goto label_1bd5e4;
        case 0x1bd5f8u: goto label_1bd5f8;
        default: break;
    }

    ctx->pc = 0x1bd590u;

    // 0x1bd590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bd590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bd594: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x1bd594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x1bd598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bd59c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5a0: 0x2442d550  addiu       $v0, $v0, -0x2AB0
    ctx->pc = 0x1bd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956368));
    // 0x1bd5a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bd5ac: 0x261101e4  addiu       $s1, $s0, 0x1E4
    ctx->pc = 0x1bd5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
    // 0x1bd5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd5b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bd5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5b8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1bd5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1bd5bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bd5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5c0: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x1bd5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x1bd5c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1bd5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd5c8: 0xc06f4e0  jal         func_1BD380
    ctx->pc = 0x1BD5C8u;
    SET_GPR_U32(ctx, 31, 0x1BD5D0u);
    ctx->pc = 0x1BD5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5C8u;
    // 0x1bd5cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD380u, 0x1BD5C8u, 0x1BD5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5D0u;
label_1bd5d0:
    // 0x1bd5d0: 0x2604023c  addiu       $a0, $s0, 0x23C
    ctx->pc = 0x1bd5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 572));
    // 0x1bd5d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bd5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5d8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1bd5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bd5dc: 0xc06f4e0  jal         func_1BD380
    ctx->pc = 0x1BD5DCu;
    SET_GPR_U32(ctx, 31, 0x1BD5E4u);
    ctx->pc = 0x1BD5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5DCu;
    // 0x1bd5e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD380u, 0x1BD5DCu, 0x1BD5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5E4u;
label_1bd5e4:
    // 0x1bd5e4: 0x26040294  addiu       $a0, $s0, 0x294
    ctx->pc = 0x1bd5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 660));
    // 0x1bd5e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bd5e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5ec: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1bd5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd5f0: 0xc06f4e0  jal         func_1BD380
    ctx->pc = 0x1BD5F0u;
    SET_GPR_U32(ctx, 31, 0x1BD5F8u);
    ctx->pc = 0x1BD5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5F0u;
    // 0x1bd5f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD380u, 0x1BD5F0u, 0x1BD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5F8u;
label_1bd5f8:
    // 0x1bd5f8: 0xae0001d8  sw          $zero, 0x1D8($s0)
    ctx->pc = 0x1bd5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 472), GPR_U32(ctx, 0));
    // 0x1bd5fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bd5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bd600: 0xae1101e0  sw          $s1, 0x1E0($s0)
    ctx->pc = 0x1bd600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 17));
    // 0x1bd604: 0xae0201dc  sw          $v0, 0x1DC($s0)
    ctx->pc = 0x1bd604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 2));
    // 0x1bd608: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd608u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd60c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd60cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd610: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd614: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD614u;
        // 0x1bd618: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD61Cu;
    // 0x1bd61c: 0x0  nop
    ctx->pc = 0x1bd61cu;
    // NOP
    ctx->pc = 0x1bd620u;
}
