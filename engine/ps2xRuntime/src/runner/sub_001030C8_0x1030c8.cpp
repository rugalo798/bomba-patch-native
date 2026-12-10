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

// Function: sub_001030C8
// Address: 0x1030c8 - 0x103160
void sub_001030C8_0x1030c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001030C8_0x1030c8");
#endif

    switch (ctx->pc) {
        case 0x103104u: goto label_103104;
        default: break;
    }

    ctx->pc = 0x1030c8u;

    // 0x1030c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1030c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1030cc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1030ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1030d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1030d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030d4: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1030d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1030d8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1030d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1030dc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1030dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1030e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1030e4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1030e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030e8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1030e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1030ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1030ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1030f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1030f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1030f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1030f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1030fc: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x1030FCu;
    SET_GPR_U32(ctx, 31, 0x103104u);
    ctx->pc = 0x103100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1030FCu;
    // 0x103100: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x1030FCu, 0x103104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103104u;
label_103104:
    // 0x103104: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x103104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x103108: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x103108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10310c: 0x2248825  or          $s1, $s1, $a0
    ctx->pc = 0x10310cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x103110: 0x3c039fff  lui         $v1, 0x9FFF
    ctx->pc = 0x103110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40959 << 16));
    // 0x103114: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x103114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x103118: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x103118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x10311c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x10311cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x103120: 0x2439024  and         $s2, $s2, $v1
    ctx->pc = 0x103120u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x103124: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x103124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x103128: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x103128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10312c: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x10312cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x103130: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x103130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x103134: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x103134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x103138: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x103138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x10313c: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x10313cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x103140: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x103140u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x103144: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x103144u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x103148: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x103148u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10314c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10314cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103150: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103150u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103158: 0x3e00008  jr          $ra
    ctx->pc = 0x103158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103158u;
        // 0x10315c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103160u;
}
