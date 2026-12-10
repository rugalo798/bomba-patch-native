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

// Function: sub_0017D550
// Address: 0x17d550 - 0x17d660
void sub_0017D550_0x17d550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D550_0x17d550");
#endif

    switch (ctx->pc) {
        case 0x17d56cu: goto label_17d56c;
        case 0x17d59cu: goto label_17d59c;
        default: break;
    }

    ctx->pc = 0x17d550u;

    // 0x17d550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17d554: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17d558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17d55c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x17d55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x17d560: 0x8444fa30  lh          $a0, -0x5D0($v0)
    ctx->pc = 0x17d560u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x17d564: 0xc053d04  jal         func_14F410
    ctx->pc = 0x17D564u;
    SET_GPR_U32(ctx, 31, 0x17D56Cu);
    ctx->pc = 0x17D568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D564u;
    // 0x17d568: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x17D564u, 0x17D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D56Cu;
label_17d56c:
    // 0x17d56c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17d570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d574: 0xac62f9b8  sw          $v0, -0x648($v1)
    ctx->pc = 0x17d574u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FF9B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9B8u, _value); } while (0);
    // 0x17d578: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x17d578u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
    // 0x17d57c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x17d57cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d580: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x17d580u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x17d584: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x17d584u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x17d588: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x17d588u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x17d58c: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x17d58cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x17d590: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x17d590u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x17d594: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17d594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17d598: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x17d598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_17d59c:
    // 0x17d59c: 0x8d8ef9b8  lw          $t6, -0x648($t4)
    ctx->pc = 0x17d59cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294965688)));
    // 0x17d5a0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x17d5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x17d5a4: 0x288d0013  slti        $t5, $a0, 0x13
    ctx->pc = 0x17d5a4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x17d5a8: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5ac: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x17d5acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x17d5b0: 0x8d6ef9b8  lw          $t6, -0x648($t3)
    ctx->pc = 0x17d5b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294965688)));
    // 0x17d5b4: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5b8: 0xadc00060  sw          $zero, 0x60($t6)
    ctx->pc = 0x17d5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 0));
    // 0x17d5bc: 0x8d4ef9b8  lw          $t6, -0x648($t2)
    ctx->pc = 0x17d5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294965688)));
    // 0x17d5c0: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5c4: 0xadc000c0  sw          $zero, 0xC0($t6)
    ctx->pc = 0x17d5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 192), GPR_U32(ctx, 0));
    // 0x17d5c8: 0x8d2ef9b8  lw          $t6, -0x648($t1)
    ctx->pc = 0x17d5c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294965688)));
    // 0x17d5cc: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5d0: 0xadc00120  sw          $zero, 0x120($t6)
    ctx->pc = 0x17d5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 288), GPR_U32(ctx, 0));
    // 0x17d5d4: 0x8d0ef9b8  lw          $t6, -0x648($t0)
    ctx->pc = 0x17d5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294965688)));
    // 0x17d5d8: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5dc: 0xadc00180  sw          $zero, 0x180($t6)
    ctx->pc = 0x17d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 384), GPR_U32(ctx, 0));
    // 0x17d5e0: 0x8ceef9b8  lw          $t6, -0x648($a3)
    ctx->pc = 0x17d5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294965688)));
    // 0x17d5e4: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5e8: 0xadc001e0  sw          $zero, 0x1E0($t6)
    ctx->pc = 0x17d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 480), GPR_U32(ctx, 0));
    // 0x17d5ec: 0x8ccef9b8  lw          $t6, -0x648($a2)
    ctx->pc = 0x17d5ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294965688)));
    // 0x17d5f0: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d5f4: 0xadc00240  sw          $zero, 0x240($t6)
    ctx->pc = 0x17d5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 576), GPR_U32(ctx, 0));
    // 0x17d5f8: 0x8caef9b8  lw          $t6, -0x648($a1)
    ctx->pc = 0x17d5f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294965688)));
    // 0x17d5fc: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x17d5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x17d600: 0xadc002a0  sw          $zero, 0x2A0($t6)
    ctx->pc = 0x17d600u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 672), GPR_U32(ctx, 0));
    // 0x17d604: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17D604u;
    {
        const bool branch_taken_0x17d604 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D604u;
        // 0x17d608: 0x24630300  addiu       $v1, $v1, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d604) {
            ctx->pc = 0x17D59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d59c;
        }
    }
    ctx->pc = 0x17D60Cu;
    // 0x17d60c: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x17d60cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d610: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d614: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17d614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17d618: 0x8c65f9b8  lw          $a1, -0x648($v1)
    ctx->pc = 0x17d618u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d61c: 0x43140  sll         $a2, $a0, 5
    ctx->pc = 0x17d61cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17d620: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17d620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17d624: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x17d624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17d628: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d62c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x17d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x17d630: 0x8c84f9b8  lw          $a0, -0x648($a0)
    ctx->pc = 0x17d630u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d634: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x17d634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17d638: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x17d638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x17d63c: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d640: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17d644: 0xac6000c0  sw          $zero, 0xC0($v1)
    ctx->pc = 0x17d644u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 192), GPR_U32(ctx, 0));
    // 0x17d648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17d648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d64c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D64Cu;
        // 0x17d650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D654u;
    // 0x17d654: 0x0  nop
    ctx->pc = 0x17d654u;
    // NOP
    // 0x17d658: 0x0  nop
    ctx->pc = 0x17d658u;
    // NOP
    // 0x17d65c: 0x0  nop
    ctx->pc = 0x17d65cu;
    // NOP
    ctx->pc = 0x17d660u;
}
