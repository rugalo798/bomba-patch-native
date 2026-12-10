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

// Function: title_sub_008D0250
// Address: 0x8d0250 - 0x8d0318
void title_sub_008D0250_0x8d0250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0250_0x8d0250");
#endif

    switch (ctx->pc) {
        case 0x8d0268u: goto label_8d0268;
        case 0x8d02d0u: goto label_8d02d0;
        default: break;
    }

    ctx->pc = 0x8d0250u;

    // 0x8d0250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d0254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d025c: 0xac820828  sw          $v0, 0x828($a0)
    ctx->pc = 0x8d025cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2088), GPR_U32(ctx, 2));
    // 0x8d0260: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D0260u;
    SET_GPR_U32(ctx, 31, 0x8D0268u);
    ctx->pc = 0x8D0264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0260u;
    // 0x8d0264: 0xac8001c0  sw          $zero, 0x1C0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D0260u, 0x8D0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0268u;
label_8d0268:
    // 0x8d0268: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8d0268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8d026c: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8d026cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0270: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x8d0270u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x8d0274: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x8d0274u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x8d0278: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8d0278u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d027c: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x8d027cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x8d0280: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d0280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0284: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d0284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d0288: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x8d0288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x8d028c: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x8d028cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x8d0290: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x8d0290u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x8d0294: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x8d0294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
    // 0x8d0298: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8d0298u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x8d029c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d029cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d02a0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x8d02a0u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0));
    // 0x8d02a4: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8d02a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x8d02a8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8d02a8u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 0));
    // 0x8d02ac: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x8d02acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x8d02b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8d02b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x8d02b4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8d02b4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d02b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d02b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d02bc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x8d02bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x8d02c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D02C0u;
    {
        const bool branch_taken_0x8d02c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D02C0u;
        // 0x8d02c4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d02c0) {
            ctx->pc = 0x8D02D4u;
            goto label_8d02d4;
        }
    }
    ctx->pc = 0x8D02C8u;
    // 0x8d02c8: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D02C8u;
    SET_GPR_U32(ctx, 31, 0x8D02D0u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D02C8u, 0x8D02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D02D0u;
label_8d02d0:
    // 0x8d02d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8d02d4:
    // 0x8d02d4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d02d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d02d8: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8d02d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8d02dc: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8d02dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8d02e0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8d02e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x8d02e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d02e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d02e8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8d02e8u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0));
    // 0x8d02ec: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x8d02ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x8d02f0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8d02f0u;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 0));
    // 0x8d02f4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d02f8: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8d02f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8d02fc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x8d02fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x8d0300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d0304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8d0304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0308: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d0308u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 3));
    // 0x8d030c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d030cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0310: 0x80412fe  j           func_104BF8
    ctx->pc = 0x8D0310u;
    ctx->pc = 0x8D0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0310u;
    // 0x8d0314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104BF8u, 0x8D0310u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8D0318u;
}
