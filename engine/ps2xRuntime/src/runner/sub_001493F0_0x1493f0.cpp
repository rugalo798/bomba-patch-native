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

// Function: sub_001493F0
// Address: 0x1493f0 - 0x149770
void sub_001493F0_0x1493f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001493F0_0x1493f0");
#endif

    switch (ctx->pc) {
        case 0x149444u: goto label_149444;
        case 0x149450u: goto label_149450;
        case 0x14945cu: goto label_14945c;
        case 0x149480u: goto label_149480;
        case 0x149494u: goto label_149494;
        case 0x1494e0u: goto label_1494e0;
        case 0x1494f8u: goto label_1494f8;
        case 0x149500u: goto label_149500;
        case 0x149514u: goto label_149514;
        case 0x149550u: goto label_149550;
        case 0x149568u: goto label_149568;
        case 0x149570u: goto label_149570;
        case 0x149610u: goto label_149610;
        case 0x149648u: goto label_149648;
        case 0x149668u: goto label_149668;
        case 0x149670u: goto label_149670;
        case 0x14969cu: goto label_14969c;
        case 0x1496b8u: goto label_1496b8;
        case 0x1496d8u: goto label_1496d8;
        case 0x1496e4u: goto label_1496e4;
        case 0x149718u: goto label_149718;
        case 0x149728u: goto label_149728;
        case 0x149730u: goto label_149730;
        case 0x149738u: goto label_149738;
        default: break;
    }

    ctx->pc = 0x1493f0u;

    // 0x1493f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1493f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1493f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1493f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1493f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1493f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1493fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1493fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x149400: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x149400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x149404: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x149404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x149408: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x149408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14940c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x149410: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x149410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x149414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x149418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14941c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14941cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149420: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x149420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149424: 0x12800090  beqz        $s4, . + 4 + (0x90 << 2)
    ctx->pc = 0x149424u;
    {
        const bool branch_taken_0x149424 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x149428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149424u;
        // 0x149428: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149424) {
            ctx->pc = 0x149668u;
            goto label_149668;
        }
    }
    ctx->pc = 0x14942Cu;
    // 0x14942c: 0x1220008e  beqz        $s1, . + 4 + (0x8E << 2)
    ctx->pc = 0x14942Cu;
    {
        const bool branch_taken_0x14942c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14942c) {
            ctx->pc = 0x149668u;
            goto label_149668;
        }
    }
    ctx->pc = 0x149434u;
    // 0x149434: 0x1200008e  beqz        $s0, . + 4 + (0x8E << 2)
    ctx->pc = 0x149434u;
    {
        const bool branch_taken_0x149434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x149434) {
            ctx->pc = 0x149670u;
            goto label_149670;
        }
    }
    ctx->pc = 0x14943Cu;
    // 0x14943c: 0xc05024c  jal         func_140930
    ctx->pc = 0x14943Cu;
    SET_GPR_U32(ctx, 31, 0x149444u);
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14943Cu, 0x149444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149444u;
label_149444:
    // 0x149444: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x149444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149448: 0xc050248  jal         func_140920
    ctx->pc = 0x149448u;
    SET_GPR_U32(ctx, 31, 0x149450u);
    ctx->pc = 0x14944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149448u;
    // 0x14944c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x149448u, 0x149450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149450u;
label_149450:
    // 0x149450: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x149450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149454: 0xc050244  jal         func_140910
    ctx->pc = 0x149454u;
    SET_GPR_U32(ctx, 31, 0x14945Cu);
    ctx->pc = 0x149458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149454u;
    // 0x149458: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x149454u, 0x14945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14945Cu;
label_14945c:
    // 0x14945c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14945cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x149460: 0x50430041  beql        $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x149460u;
    {
        const bool branch_taken_0x149460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x149460) {
            ctx->pc = 0x149464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149460u;
            // 0x149464: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149568u;
            goto label_149568;
        }
    }
    ctx->pc = 0x149468u;
    // 0x149468: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x149468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14946c: 0x50430022  beql        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x14946Cu;
    {
        const bool branch_taken_0x14946c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14946c) {
            ctx->pc = 0x149470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14946Cu;
            // 0x149470: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1494F8u;
            goto label_1494f8;
        }
    }
    ctx->pc = 0x149474u;
    // 0x149474: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x149474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149478: 0xc050238  jal         func_1408E0
    ctx->pc = 0x149478u;
    SET_GPR_U32(ctx, 31, 0x149480u);
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x149478u, 0x149480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149480u;
label_149480:
    // 0x149480: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x149480u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x149484: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x149484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149488: 0x10200075  beqz        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x149488u;
    {
        const bool branch_taken_0x149488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149488u;
        // 0x14948c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149488) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x149490u;
    // 0x149490: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x149490u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149494:
    // 0x149494: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x149494u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x149498: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x149498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14949c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14949Cu;
    {
        const bool branch_taken_0x14949c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14949c) {
            ctx->pc = 0x1494E0u;
            goto label_1494e0;
        }
    }
    ctx->pc = 0x1494A4u;
    // 0x1494a4: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1494a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1494a8: 0x2c2082a  slt         $at, $s6, $v0
    ctx->pc = 0x1494a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1494ac: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1494ACu;
    {
        const bool branch_taken_0x1494ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1494ac) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x1494B4u;
    // 0x1494b4: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x1494b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1494b8: 0x562018  mult        $a0, $v0, $s6
    ctx->pc = 0x1494b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1494bc: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x1494bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1494c0: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x1494c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1494c4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1494c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1494c8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x1494c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1494cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1494ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1494d0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1494d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1494d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1494d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1494d8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1494D8u;
    SET_GPR_U32(ctx, 31, 0x1494E0u);
    ctx->pc = 0x1494DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1494D8u;
    // 0x1494dc: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1494D8u, 0x1494E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1494E0u;
label_1494e0:
    // 0x1494e0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1494e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1494e4: 0x2d2102a  slt         $v0, $s6, $s2
    ctx->pc = 0x1494e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1494e8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1494E8u;
    {
        const bool branch_taken_0x1494e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1494ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1494E8u;
        // 0x1494ec: 0x2b3a821  addu        $s5, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1494e8) {
            ctx->pc = 0x149494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149494;
        }
    }
    ctx->pc = 0x1494F0u;
    // 0x1494f0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1494F0u;
    {
        const bool branch_taken_0x1494f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1494f0) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x1494F8u;
label_1494f8:
    // 0x1494f8: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1494F8u;
    SET_GPR_U32(ctx, 31, 0x149500u);
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1494F8u, 0x149500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149500u;
label_149500:
    // 0x149500: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x149500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x149504: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x149504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149508: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x149508u;
    {
        const bool branch_taken_0x149508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149508u;
        // 0x14950c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149508) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x149510u;
    // 0x149510: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x149510u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149514:
    // 0x149514: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x149514u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x149518: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x149518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14951c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14951Cu;
    {
        const bool branch_taken_0x14951c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14951c) {
            ctx->pc = 0x149550u;
            goto label_149550;
        }
    }
    ctx->pc = 0x149524u;
    // 0x149524: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x149524u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x149528: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x149528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14952c: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x14952Cu;
    {
        const bool branch_taken_0x14952c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14952c) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x149534u;
    // 0x149534: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x149534u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x149538: 0xd52018  mult        $a0, $a2, $s5
    ctx->pc = 0x149538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14953c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x14953cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x149540: 0x2961821  addu        $v1, $s4, $s6
    ctx->pc = 0x149540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x149544: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x149544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x149548: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x149548u;
    SET_GPR_U32(ctx, 31, 0x149550u);
    ctx->pc = 0x14954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149548u;
    // 0x14954c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x149548u, 0x149550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149550u;
label_149550:
    // 0x149550: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x149550u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x149554: 0x2b2102a  slt         $v0, $s5, $s2
    ctx->pc = 0x149554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x149558: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x149558u;
    {
        const bool branch_taken_0x149558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149558u;
        // 0x14955c: 0x2d3b021  addu        $s6, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149558) {
            ctx->pc = 0x149514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149514;
        }
    }
    ctx->pc = 0x149560u;
    // 0x149560: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x149560u;
    {
        const bool branch_taken_0x149560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149560) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x149568u;
label_149568:
    // 0x149568: 0xc050238  jal         func_1408E0
    ctx->pc = 0x149568u;
    SET_GPR_U32(ctx, 31, 0x149570u);
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x149568u, 0x149570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149570u;
label_149570:
    // 0x149570: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x149570u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149574: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x149574u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x149578: 0x3042fffe  andi        $v0, $v0, 0xFFFE
    ctx->pc = 0x149578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x14957c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x14957cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x149580: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x149580u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x149584: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x149584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x149588: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14958c: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x14958cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x149590: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x149590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x149594: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149594u;
    {
        const bool branch_taken_0x149594 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x149598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149594u;
        // 0x149598: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149594) {
            ctx->pc = 0x1495A4u;
            goto label_1495a4;
        }
    }
    ctx->pc = 0x14959Cu;
    // 0x14959c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14959cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1495a0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1495a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1495a4:
    // 0x1495a4: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1495a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1495a8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1495a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1495ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1495acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1495b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1495B0u;
    {
        const bool branch_taken_0x1495b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1495B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495B0u;
        // 0x1495b4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1495b0) {
            ctx->pc = 0x1495C0u;
            goto label_1495c0;
        }
    }
    ctx->pc = 0x1495B8u;
    // 0x1495b8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1495b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1495bc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1495bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1495c0:
    // 0x1495c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1495c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1495c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1495c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1495c8: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1495C8u;
    {
        const bool branch_taken_0x1495c8 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1495CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495C8u;
        // 0x1495cc: 0x131043  sra         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1495c8) {
            ctx->pc = 0x1495D8u;
            goto label_1495d8;
        }
    }
    ctx->pc = 0x1495D0u;
    // 0x1495d0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1495d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1495d4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1495d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1495d8:
    // 0x1495d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1495d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1495dc: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1495dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1495e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1495e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1495e4: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1495E4u;
    {
        const bool branch_taken_0x1495e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1495E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495E4u;
        // 0x1495e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1495e4) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x1495ECu;
    // 0x1495ec: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x1495ecu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1495f0: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x1495f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1495f4: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1495f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1495f8: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1495f8u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x1495fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1495fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x149600: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x149600u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x149604: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x149604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x149608: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x149608u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14960c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x14960cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149610:
    // 0x149610: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x149610u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x149614: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x149614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149618: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x149618u;
    {
        const bool branch_taken_0x149618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149618) {
            ctx->pc = 0x149648u;
            goto label_149648;
        }
    }
    ctx->pc = 0x149620u;
    // 0x149620: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x149620u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x149624: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x149624u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149628: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x149628u;
    {
        const bool branch_taken_0x149628 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149628) {
            ctx->pc = 0x149660u;
            goto label_149660;
        }
    }
    ctx->pc = 0x149630u;
    // 0x149630: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x149630u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x149634: 0x2f61821  addu        $v1, $s7, $s6
    ctx->pc = 0x149634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x149638: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x149638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x14963c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x14963cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149640: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x149640u;
    SET_GPR_U32(ctx, 31, 0x149648u);
    ctx->pc = 0x149644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149640u;
    // 0x149644: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x149640u, 0x149648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149648u;
label_149648:
    // 0x149648: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x149648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14964c: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x14964cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x149650: 0x2deb021  addu        $s6, $s6, $fp
    ctx->pc = 0x149650u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x149654: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x149654u;
    {
        const bool branch_taken_0x149654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149654u;
        // 0x149658: 0x2b4a821  addu        $s5, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149654) {
            ctx->pc = 0x149610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149610;
        }
    }
    ctx->pc = 0x14965Cu;
    // 0x14965c: 0x0  nop
    ctx->pc = 0x14965cu;
    // NOP
label_149660:
    // 0x149660: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x149660u;
    {
        const bool branch_taken_0x149660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149660u;
        // 0x149664: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149660) {
            ctx->pc = 0x149738u;
            goto label_149738;
        }
    }
    ctx->pc = 0x149668u;
label_149668:
    // 0x149668: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x149668u;
    {
        const bool branch_taken_0x149668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149668u;
        // 0x14966c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149668) {
            ctx->pc = 0x149738u;
            goto label_149738;
        }
    }
    ctx->pc = 0x149670u;
label_149670:
    // 0x149670: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x149670u;
    {
        const bool branch_taken_0x149670 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x149670) {
            ctx->pc = 0x149730u;
            goto label_149730;
        }
    }
    ctx->pc = 0x149678u;
    // 0x149678: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x149678u;
    {
        const bool branch_taken_0x149678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x149678) {
            ctx->pc = 0x149730u;
            goto label_149730;
        }
    }
    ctx->pc = 0x149680u;
    // 0x149680: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x149680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149684: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x149684u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x149688: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x149688u;
    {
        const bool branch_taken_0x149688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149688) {
            ctx->pc = 0x1496C8u;
            goto label_1496c8;
        }
    }
    ctx->pc = 0x149690u;
    // 0x149690: 0x92840019  lbu         $a0, 0x19($s4)
    ctx->pc = 0x149690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
    // 0x149694: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x149694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x149698: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x149698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_14969c:
    // 0x14969c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x14969cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1496a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1496a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1496a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1496a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1496a8: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1496A8u;
    {
        const bool branch_taken_0x1496a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1496a8) {
            ctx->pc = 0x1496ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1496A8u;
            // 0x1496ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1496B8u;
            goto label_1496b8;
        }
    }
    ctx->pc = 0x1496B0u;
    // 0x1496b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1496B0u;
    {
        const bool branch_taken_0x1496b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1496B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1496B0u;
        // 0x1496b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1496b0) {
            ctx->pc = 0x1496D0u;
            goto label_1496d0;
        }
    }
    ctx->pc = 0x1496B8u;
label_1496b8:
    // 0x1496b8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1496b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1496bc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1496BCu;
    {
        const bool branch_taken_0x1496bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1496bc) {
            ctx->pc = 0x14969Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14969c;
        }
    }
    ctx->pc = 0x1496C4u;
    // 0x1496c4: 0x0  nop
    ctx->pc = 0x1496c4u;
    // NOP
label_1496c8:
    // 0x1496c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1496c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1496cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1496ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1496d0:
    // 0x1496d0: 0xc05024c  jal         func_140930
    ctx->pc = 0x1496D0u;
    SET_GPR_U32(ctx, 31, 0x1496D8u);
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1496D0u, 0x1496D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1496D8u;
label_1496d8:
    // 0x1496d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1496d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1496dc: 0xc050248  jal         func_140920
    ctx->pc = 0x1496DCu;
    SET_GPR_U32(ctx, 31, 0x1496E4u);
    ctx->pc = 0x1496E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1496DCu;
    // 0x1496e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1496DCu, 0x1496E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1496E4u;
label_1496e4:
    // 0x1496e4: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x1496e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1496e8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1496e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1496ec: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1496ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1496f0: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x1496f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x1496f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1496f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1496f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1496f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1496fc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1496fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x149700: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x149700u;
    {
        const bool branch_taken_0x149700 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x149704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149700u;
        // 0x149704: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149700) {
            ctx->pc = 0x149710u;
            goto label_149710;
        }
    }
    ctx->pc = 0x149708u;
    // 0x149708: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x149708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14970c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14970cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_149710:
    // 0x149710: 0xc050238  jal         func_1408E0
    ctx->pc = 0x149710u;
    SET_GPR_U32(ctx, 31, 0x149718u);
    ctx->pc = 0x149714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149710u;
    // 0x149714: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x149710u, 0x149718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149718u;
label_149718:
    // 0x149718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x149718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14971c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14971cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149720: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x149720u;
    SET_GPR_U32(ctx, 31, 0x149728u);
    ctx->pc = 0x149724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149720u;
    // 0x149724: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x149720u, 0x149728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149728u;
label_149728:
    // 0x149728: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x149728u;
    {
        const bool branch_taken_0x149728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149728u;
        // 0x14972c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149728) {
            ctx->pc = 0x149738u;
            goto label_149738;
        }
    }
    ctx->pc = 0x149730u;
label_149730:
    // 0x149730: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x149730u;
    {
        const bool branch_taken_0x149730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149730u;
        // 0x149734: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149730) {
            ctx->pc = 0x149728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149728;
        }
    }
    ctx->pc = 0x149738u;
label_149738:
    // 0x149738: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x149738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14973c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14973cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x149740: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x149740u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x149744: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x149744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x149748: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x149748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14974c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14974cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x149750: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x149750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149754: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14975c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14975cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149760: 0x3e00008  jr          $ra
    ctx->pc = 0x149760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149760u;
        // 0x149764: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149768u;
    // 0x149768: 0x0  nop
    ctx->pc = 0x149768u;
    // NOP
    // 0x14976c: 0x0  nop
    ctx->pc = 0x14976cu;
    // NOP
    ctx->pc = 0x149770u;
}
