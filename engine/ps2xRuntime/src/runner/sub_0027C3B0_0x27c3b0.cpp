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

// Function: sub_0027C3B0
// Address: 0x27c3b0 - 0x27c4b0
void sub_0027C3B0_0x27c3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C3B0_0x27c3b0");
#endif

    switch (ctx->pc) {
        case 0x27c414u: goto label_27c414;
        case 0x27c41cu: goto label_27c41c;
        case 0x27c4a0u: goto label_27c4a0;
        default: break;
    }

    ctx->pc = 0x27c3b0u;

    // 0x27c3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27c3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27c3b4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x27c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x27c3b8: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x27c3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x27c3bc: 0x83ab0000  lb          $t3, 0x0($sp)
    ctx->pc = 0x27c3bcu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c3c0: 0x83a50001  lb          $a1, 0x1($sp)
    ctx->pc = 0x27c3c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x27c3c4: 0x83a40002  lb          $a0, 0x2($sp)
    ctx->pc = 0x27c3c4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x27c3c8: 0x83a30003  lb          $v1, 0x3($sp)
    ctx->pc = 0x27c3c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x27c3cc: 0x83a90008  lb          $t1, 0x8($sp)
    ctx->pc = 0x27c3ccu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27c3d0: 0x83a80009  lb          $t0, 0x9($sp)
    ctx->pc = 0x27c3d0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 9)));
    // 0x27c3d4: 0x83aa0004  lb          $t2, 0x4($sp)
    ctx->pc = 0x27c3d4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27c3d8: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x27c3d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x27c3dc: 0x8b5821  addu        $t3, $a0, $t3
    ctx->pc = 0x27c3dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x27c3e0: 0x83a5000a  lb          $a1, 0xA($sp)
    ctx->pc = 0x27c3e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x27c3e4: 0x6b5821  addu        $t3, $v1, $t3
    ctx->pc = 0x27c3e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x27c3e8: 0x83a4000b  lb          $a0, 0xB($sp)
    ctx->pc = 0x27c3e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 11)));
    // 0x27c3ec: 0x83a3000c  lb          $v1, 0xC($sp)
    ctx->pc = 0x27c3ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x27c3f0: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x27c3f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x27c3f4: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x27c3f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x27c3f8: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x27c3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x27c3fc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27c3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c400: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27c400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27c404: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x27c404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x27c408: 0x6a082b  sltu        $at, $v1, $t2
    ctx->pc = 0x27c408u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x27c40c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C40Cu;
    {
        const bool branch_taken_0x27c40c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c40c) {
            ctx->pc = 0x27C410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C40Cu;
            // 0x27c410: 0x61900  sll         $v1, $a2, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C41Cu;
            goto label_27c41c;
        }
    }
    ctx->pc = 0x27C414u;
label_27c414:
    // 0x27c414: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x27C414u;
    {
        const bool branch_taken_0x27c414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C414u;
        // 0x27c418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c414) {
            ctx->pc = 0x27C4A0u;
            goto label_27c4a0;
        }
    }
    ctx->pc = 0x27C41Cu;
label_27c41c:
    // 0x27c41c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27c420: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x27c420u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x27c424: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x27c424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x27c428: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x27c428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27c42c: 0x672023  subu        $a0, $v1, $a3
    ctx->pc = 0x27c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x27c430: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x27c430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c434: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x27c434u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x27c438: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27c438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27c43c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x27c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27c440: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x27c440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c444: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x27c444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c448: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x27c448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27c44c: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x27c44cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27c450: 0x91070081  lbu         $a3, 0x81($t0)
    ctx->pc = 0x27c450u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 129)));
    // 0x27c454: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x27c454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x27c458: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x27c458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x27c45c: 0x30e6007f  andi        $a2, $a3, 0x7F
    ctx->pc = 0x27c45cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27c460: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x27c460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27c464: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x27c464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27c468: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x27c468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27c46c: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x27c46cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x27c470: 0x0  nop
    ctx->pc = 0x27c470u;
    // NOP
    // 0x27c474: 0x2010  mfhi        $a0
    ctx->pc = 0x27c474u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x27c478: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27c478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27c47c: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x27c47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x27c480: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x27c480u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x27c484: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27c484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c488: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x27c488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x27c48c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x27c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x27c490: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x27c490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x27c494: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x27c494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x27c498: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x27C498u;
    {
        const bool branch_taken_0x27c498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C498u;
        // 0x27c49c: 0xa1030081  sb          $v1, 0x81($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 129), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c498) {
            ctx->pc = 0x27C414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c414;
        }
    }
    ctx->pc = 0x27C4A0u;
label_27c4a0:
    // 0x27c4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x27C4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C4A8u;
    // 0x27c4a8: 0x0  nop
    ctx->pc = 0x27c4a8u;
    // NOP
    // 0x27c4ac: 0x0  nop
    ctx->pc = 0x27c4acu;
    // NOP
    ctx->pc = 0x27c4b0u;
}
