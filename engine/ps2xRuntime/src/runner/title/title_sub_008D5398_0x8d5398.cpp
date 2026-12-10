#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5398
// Address: 0x8d5398 - 0x8d5438
void title_sub_008D5398_0x8d5398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5398_0x8d5398");
#endif

    switch (ctx->pc) {
        case 0x8d53a8u: goto label_8d53a8;
        case 0x8d5404u: goto label_8d5404;
        default: break;
    }

    ctx->pc = 0x8d5398u;

    // 0x8d5398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d5398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d539c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d539cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d53a0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D53A0u;
    SET_GPR_U32(ctx, 31, 0x8D53A8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D53A0u, 0x8D53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D53A8u;
label_8d53a8:
    // 0x8d53a8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8d53a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8d53ac: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x8d53acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x8d53b0: 0x34e7f520  ori         $a3, $a3, 0xF520
    ctx->pc = 0x8d53b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62752);
    // 0x8d53b4: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x8d53b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x8d53b8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x8d53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d53bc: 0x3508f590  ori         $t0, $t0, 0xF590
    ctx->pc = 0x8d53bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)62864);
    // 0x8d53c0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d53c4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8d53c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8d53c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8d53c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8d53cc: 0x34a5b000  ori         $a1, $a1, 0xB000
    ctx->pc = 0x8d53ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
    // 0x8d53d0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x8d53d0u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x8d53d4: 0x34c6b400  ori         $a2, $a2, 0xB400
    ctx->pc = 0x8d53d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46080);
    // 0x8d53d8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x8d53d8u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x8d53dc: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x8d53dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x8d53e0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x8d53e0u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0));
    // 0x8d53e4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8d53e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x8d53e8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x8d53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d53ec: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d53ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d53f0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x8d53f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x8d53f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D53F4u;
    {
        const bool branch_taken_0x8d53f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D53F4u;
        // 0x8d53f8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d53f4) {
            ctx->pc = 0x8D5408u;
            goto label_8d5408;
        }
    }
    ctx->pc = 0x8D53FCu;
    // 0x8d53fc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D53FCu;
    SET_GPR_U32(ctx, 31, 0x8D5404u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D53FCu, 0x8D5404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5404u;
label_8d5404:
    // 0x8d5404: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d5404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8d5408:
    // 0x8d5408: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d5408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d540c: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8d540cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8d5410: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8d5410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8d5414: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8d5414u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x8d5418: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d5418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d541c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8d541cu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0));
    // 0x8d5420: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d5420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d5424: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x8d5424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d5428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d542c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8d542cu;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2));
    // 0x8d5430: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5430u;
        // 0x8d5434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5438u;
}
