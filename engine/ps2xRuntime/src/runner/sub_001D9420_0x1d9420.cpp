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

// Function: sub_001D9420
// Address: 0x1d9420 - 0x1d96c0
void sub_001D9420_0x1d9420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9420_0x1d9420");
#endif

    switch (ctx->pc) {
        case 0x1d9430u: goto label_1d9430;
        case 0x1d9448u: goto label_1d9448;
        case 0x1d9468u: goto label_1d9468;
        case 0x1d9480u: goto label_1d9480;
        case 0x1d94c0u: goto label_1d94c0;
        case 0x1d94d4u: goto label_1d94d4;
        case 0x1d94dcu: goto label_1d94dc;
        case 0x1d94e4u: goto label_1d94e4;
        case 0x1d9510u: goto label_1d9510;
        case 0x1d9518u: goto label_1d9518;
        case 0x1d9520u: goto label_1d9520;
        case 0x1d9548u: goto label_1d9548;
        case 0x1d9574u: goto label_1d9574;
        case 0x1d9580u: goto label_1d9580;
        case 0x1d9588u: goto label_1d9588;
        case 0x1d95d8u: goto label_1d95d8;
        case 0x1d95fcu: goto label_1d95fc;
        case 0x1d9604u: goto label_1d9604;
        case 0x1d960cu: goto label_1d960c;
        case 0x1d9614u: goto label_1d9614;
        case 0x1d9644u: goto label_1d9644;
        case 0x1d9674u: goto label_1d9674;
        default: break;
    }

    ctx->pc = 0x1d9420u;

    // 0x1d9420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9428: 0xc0764cc  jal         func_1D9330
    ctx->pc = 0x1D9428u;
    SET_GPR_U32(ctx, 31, 0x1D9430u);
    ctx->pc = 0x1D9330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9330u, 0x1D9428u, 0x1D9430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9430u;
label_1d9430:
    // 0x1d9430: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9434: 0x8c64a954  lw          $a0, -0x56AC($v1)
    ctx->pc = 0x1d9434u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9438: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9438u;
    {
        const bool branch_taken_0x1d9438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9438) {
            ctx->pc = 0x1D9450u;
            goto label_1d9450;
        }
    }
    ctx->pc = 0x1D9440u;
    // 0x1d9440: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D9440u;
    SET_GPR_U32(ctx, 31, 0x1D9448u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D9440u, 0x1D9448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9448u;
label_1d9448:
    // 0x1d9448: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d944c: 0xac60a954  sw          $zero, -0x56AC($v1)
    ctx->pc = 0x1d944cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A954u, _value); } while (0);
label_1d9450:
    // 0x1d9450: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9454: 0x8c64a95c  lw          $a0, -0x56A4($v1)
    ctx->pc = 0x1d9454u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A95Cu));
    // 0x1d9458: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9458u;
    {
        const bool branch_taken_0x1d9458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9458) {
            ctx->pc = 0x1D9470u;
            goto label_1d9470;
        }
    }
    ctx->pc = 0x1D9460u;
    // 0x1d9460: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D9460u;
    SET_GPR_U32(ctx, 31, 0x1D9468u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D9460u, 0x1D9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9468u;
label_1d9468:
    // 0x1d9468: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d946c: 0xac60a95c  sw          $zero, -0x56A4($v1)
    ctx->pc = 0x1d946cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A95Cu, _value); } while (0);
label_1d9470:
    // 0x1d9470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9474: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9474u;
        // 0x1d9478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D947Cu;
    // 0x1d947c: 0x0  nop
    ctx->pc = 0x1d947cu;
    // NOP
label_1d9480:
    // 0x1d9480: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d9484: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d9484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d9488: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d948c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d9490: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d9494: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d9498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d949c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d94a0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d94a4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1D94A4u;
    {
        const bool branch_taken_0x1d94a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D94A4u;
        // 0x1d94a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d94a4) {
            ctx->pc = 0x1D960Cu;
            goto label_1d960c;
        }
    }
    ctx->pc = 0x1D94ACu;
    // 0x1d94ac: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d94acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d94b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d94b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94b4: 0x2484a8f0  addiu       $a0, $a0, -0x5710
    ctx->pc = 0x1d94b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945008));
    // 0x1d94b8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D94B8u;
    SET_GPR_U32(ctx, 31, 0x1D94C0u);
    ctx->pc = 0x1D94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94B8u;
    // 0x1d94bc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D94B8u, 0x1D94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94C0u;
label_1d94c0:
    // 0x1d94c0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d94c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d94c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d94c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94c8: 0x2484a950  addiu       $a0, $a0, -0x56B0
    ctx->pc = 0x1d94c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945104));
    // 0x1d94cc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D94CCu;
    SET_GPR_U32(ctx, 31, 0x1D94D4u);
    ctx->pc = 0x1D94D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94CCu;
    // 0x1d94d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D94CCu, 0x1D94D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94D4u;
label_1d94d4:
    // 0x1d94d4: 0xc0769a8  jal         func_1DA6A0
    ctx->pc = 0x1D94D4u;
    SET_GPR_U32(ctx, 31, 0x1D94DCu);
    ctx->pc = 0x1D94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94D4u;
    // 0x1d94d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA6A0u, 0x1D94D4u, 0x1D94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94DCu;
label_1d94dc:
    // 0x1d94dc: 0xc0767b8  jal         func_1D9EE0
    ctx->pc = 0x1D94DCu;
    SET_GPR_U32(ctx, 31, 0x1D94E4u);
    ctx->pc = 0x1D94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94DCu;
    // 0x1d94e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9EE0u, 0x1D94DCu, 0x1D94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94E4u;
label_1d94e4:
    // 0x1d94e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d94e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d94e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d94e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d94ec: 0x8c51a954  lw          $s1, -0x56AC($v0)
    ctx->pc = 0x1d94ecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d94f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d94f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d94f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d94f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94f8: 0xac64a958  sw          $a0, -0x56A8($v1)
    ctx->pc = 0x1d94f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A958u, _value); } while (0);
    // 0x1d94fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d94fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9500: 0x8c42a950  lw          $v0, -0x56B0($v0)
    ctx->pc = 0x1d9500u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9504: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9508: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1D9508u;
    {
        const bool branch_taken_0x1d9508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9508u;
        // 0x1d950c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9508) {
            ctx->pc = 0x1D9538u;
            goto label_1d9538;
        }
    }
    ctx->pc = 0x1D9510u;
label_1d9510:
    // 0x1d9510: 0xc0765b0  jal         func_1D96C0
    ctx->pc = 0x1D9510u;
    SET_GPR_U32(ctx, 31, 0x1D9518u);
    ctx->pc = 0x1D9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9510u;
    // 0x1d9514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D96C0u, 0x1D9510u, 0x1D9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9518u;
label_1d9518:
    // 0x1d9518: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1D9518u;
    {
        const bool branch_taken_0x1d9518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9518) {
            ctx->pc = 0x1D9644u;
            goto label_1d9644;
        }
    }
    ctx->pc = 0x1D9520u;
label_1d9520:
    // 0x1d9520: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9524: 0x8c42a950  lw          $v0, -0x56B0($v0)
    ctx->pc = 0x1d9524u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9528: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d9528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d952c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d952cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9530: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D9530u;
    {
        const bool branch_taken_0x1d9530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9530u;
        // 0x1d9534: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9530) {
            ctx->pc = 0x1D9510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9510;
        }
    }
    ctx->pc = 0x1D9538u;
label_1d9538:
    // 0x1d9538: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d953c: 0x8c44a958  lw          $a0, -0x56A8($v0)
    ctx->pc = 0x1d953cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A958u));
    // 0x1d9540: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D9540u;
    SET_GPR_U32(ctx, 31, 0x1D9548u);
    ctx->pc = 0x1D9544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9540u;
    // 0x1d9544: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D9540u, 0x1D9548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9548u;
label_1d9548:
    // 0x1d9548: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d954c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d954cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9550: 0xac62a95c  sw          $v0, -0x56A4($v1)
    ctx->pc = 0x1d9550u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A95Cu, _value); } while (0);
    // 0x1d9554: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1d9554u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9558: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d955c: 0x8c52a954  lw          $s2, -0x56AC($v0)
    ctx->pc = 0x1d955cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9560: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9564: 0x8c42a950  lw          $v0, -0x56B0($v0)
    ctx->pc = 0x1d9564u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9568: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d956c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D956Cu;
    {
        const bool branch_taken_0x1d956c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D956Cu;
        // 0x1d9570: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d956c) {
            ctx->pc = 0x1D95F0u;
            goto label_1d95f0;
        }
    }
    ctx->pc = 0x1D9574u;
label_1d9574:
    // 0x1d9574: 0x16a0003a  bnez        $s5, . + 4 + (0x3A << 2)
    ctx->pc = 0x1D9574u;
    {
        const bool branch_taken_0x1d9574 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9574) {
            ctx->pc = 0x1D9660u;
            goto label_1d9660;
        }
    }
    ctx->pc = 0x1D957Cu;
    // 0x1d957c: 0x0  nop
    ctx->pc = 0x1d957cu;
    // NOP
label_1d9580:
    // 0x1d9580: 0xc0765b0  jal         func_1D96C0
    ctx->pc = 0x1D9580u;
    SET_GPR_U32(ctx, 31, 0x1D9588u);
    ctx->pc = 0x1D9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9580u;
    // 0x1d9584: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D96C0u, 0x1D9580u, 0x1D9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9588u;
label_1d9588:
    // 0x1d9588: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D9588u;
    {
        const bool branch_taken_0x1d9588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9588) {
            ctx->pc = 0x1D95B8u;
            goto label_1d95b8;
        }
    }
    ctx->pc = 0x1D9590u;
    // 0x1d9590: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1d9590u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1d9594: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1d9594u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9598: 0xae720010  sw          $s2, 0x10($s3)
    ctx->pc = 0x1d9598u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 18));
    // 0x1d959c: 0xae720014  sw          $s2, 0x14($s3)
    ctx->pc = 0x1d959cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 18));
    // 0x1d95a0: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x1d95a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d95a4: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x1d95a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x1d95a8: 0xae75001c  sw          $s5, 0x1C($s3)
    ctx->pc = 0x1d95a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 21));
    // 0x1d95ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D95ACu;
    {
        const bool branch_taken_0x1d95ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95ACu;
        // 0x1d95b0: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95ac) {
            ctx->pc = 0x1D95D8u;
            goto label_1d95d8;
        }
    }
    ctx->pc = 0x1D95B4u;
    // 0x1d95b4: 0x0  nop
    ctx->pc = 0x1d95b4u;
    // NOP
label_1d95b8:
    // 0x1d95b8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1d95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1d95bc: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x1d95bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d95c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d95c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d95c4: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x1d95c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x1d95c8: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x1d95c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d95cc: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1d95ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d95d0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d95d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d95d4: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x1d95d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_1d95d8:
    // 0x1d95d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d95dc: 0x8c42a950  lw          $v0, -0x56B0($v0)
    ctx->pc = 0x1d95dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d95e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d95e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d95e4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d95e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d95e8: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D95E8u;
    {
        const bool branch_taken_0x1d95e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95E8u;
        // 0x1d95ec: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95e8) {
            ctx->pc = 0x1D9574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9574;
        }
    }
    ctx->pc = 0x1D95F0u;
label_1d95f0:
    // 0x1d95f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d95f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d95f4: 0xc07671c  jal         func_1D9C70
    ctx->pc = 0x1D95F4u;
    SET_GPR_U32(ctx, 31, 0x1D95FCu);
    ctx->pc = 0x1D95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95F4u;
    // 0x1d95f8: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9C70u, 0x1D95F4u, 0x1D95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D95FCu;
label_1d95fc:
    // 0x1d95fc: 0xc0765c0  jal         func_1D9700
    ctx->pc = 0x1D95FCu;
    SET_GPR_U32(ctx, 31, 0x1D9604u);
    ctx->pc = 0x1D9600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95FCu;
    // 0x1d9600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9700u, 0x1D95FCu, 0x1D9604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9604u;
label_1d9604:
    // 0x1d9604: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D9604u;
    {
        const bool branch_taken_0x1d9604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9604) {
            ctx->pc = 0x1D9698u;
            goto label_1d9698;
        }
    }
    ctx->pc = 0x1D960Cu;
label_1d960c:
    // 0x1d960c: 0xc075464  jal         func_1D5190
    ctx->pc = 0x1D960Cu;
    SET_GPR_U32(ctx, 31, 0x1D9614u);
    ctx->pc = 0x1D9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D960Cu;
    // 0x1d9610: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5190u, 0x1D960Cu, 0x1D9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9614u;
label_1d9614:
    // 0x1d9614: 0x87a6007e  lh          $a2, 0x7E($sp)
    ctx->pc = 0x1d9614u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1d9618: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d961c: 0xac60a8f0  sw          $zero, -0x5710($v1)
    ctx->pc = 0x1d961cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A8F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8F0u, _value); } while (0);
    // 0x1d9620: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d9620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d9624: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9628: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d962c: 0xac65a8f8  sw          $a1, -0x5708($v1)
    ctx->pc = 0x1d962cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A8F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8F8u, _value); } while (0);
    // 0x1d9630: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1d9630u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9634: 0x0  nop
    ctx->pc = 0x1d9634u;
    // NOP
    // 0x1d9638: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d9638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d963c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D963Cu;
    {
        const bool branch_taken_0x1d963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D963Cu;
        // 0x1d9640: 0xe480a8f4  swc1        $f0, -0x570C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945012), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d963c) {
            ctx->pc = 0x1D9698u;
            goto label_1d9698;
        }
    }
    ctx->pc = 0x1D9644u;
label_1d9644:
    // 0x1d9644: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9648: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d964c: 0x8c63a958  lw          $v1, -0x56A8($v1)
    ctx->pc = 0x1d964cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A958u));
    // 0x1d9650: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1d9650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1d9654: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1D9654u;
    {
        const bool branch_taken_0x1d9654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9654u;
        // 0x1d9658: 0xac43a958  sw          $v1, -0x56A8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945112), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9654) {
            ctx->pc = 0x1D9520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9520;
        }
    }
    ctx->pc = 0x1D965Cu;
    // 0x1d965c: 0x0  nop
    ctx->pc = 0x1d965cu;
    // NOP
label_1d9660:
    // 0x1d9660: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x1d9660u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x1d9664: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d9664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9668: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1d9668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x1d966c: 0xc0765b0  jal         func_1D96C0
    ctx->pc = 0x1D966Cu;
    SET_GPR_U32(ctx, 31, 0x1D9674u);
    ctx->pc = 0x1D9670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D966Cu;
    // 0x1d9670: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D96C0u, 0x1D966Cu, 0x1D9674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9674u;
label_1d9674:
    // 0x1d9674: 0x1040ffc2  beqz        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1D9674u;
    {
        const bool branch_taken_0x1d9674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9674) {
            ctx->pc = 0x1D9580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9580;
        }
    }
    ctx->pc = 0x1D967Cu;
    // 0x1d967c: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x1d967cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9680: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1d9680u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9684: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x1d9684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x1d9688: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x1d9688u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x1d968c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1D968Cu;
    {
        const bool branch_taken_0x1d968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D968Cu;
        // 0x1d9690: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d968c) {
            ctx->pc = 0x1D95D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95d8;
        }
    }
    ctx->pc = 0x1D9694u;
    // 0x1d9694: 0x0  nop
    ctx->pc = 0x1d9694u;
    // NOP
label_1d9698:
    // 0x1d9698: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d9698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d969c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d969cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d96a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d96a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d96a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d96a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d96a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d96a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d96ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d96acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d96b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d96b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d96b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D96B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96B4u;
        // 0x1d96b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D96B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D96BCu;
    // 0x1d96bc: 0x0  nop
    ctx->pc = 0x1d96bcu;
    // NOP
    ctx->pc = 0x1d96c0u;
}
