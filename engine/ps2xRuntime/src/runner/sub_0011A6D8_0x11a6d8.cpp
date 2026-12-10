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

// Function: sub_0011A6D8
// Address: 0x11a6d8 - 0x11a9b0
void sub_0011A6D8_0x11a6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A6D8_0x11a6d8");
#endif

    switch (ctx->pc) {
        case 0x11a730u: goto label_11a730;
        case 0x11a748u: goto label_11a748;
        case 0x11a758u: goto label_11a758;
        case 0x11a770u: goto label_11a770;
        case 0x11a784u: goto label_11a784;
        case 0x11a794u: goto label_11a794;
        case 0x11a7a8u: goto label_11a7a8;
        case 0x11a7b8u: goto label_11a7b8;
        case 0x11a7ccu: goto label_11a7cc;
        case 0x11a7dcu: goto label_11a7dc;
        case 0x11a7f0u: goto label_11a7f0;
        case 0x11a800u: goto label_11a800;
        case 0x11a814u: goto label_11a814;
        case 0x11a824u: goto label_11a824;
        case 0x11a850u: goto label_11a850;
        case 0x11a864u: goto label_11a864;
        case 0x11a878u: goto label_11a878;
        case 0x11a888u: goto label_11a888;
        case 0x11a898u: goto label_11a898;
        case 0x11a8acu: goto label_11a8ac;
        case 0x11a904u: goto label_11a904;
        case 0x11a914u: goto label_11a914;
        case 0x11a92cu: goto label_11a92c;
        case 0x11a940u: goto label_11a940;
        case 0x11a954u: goto label_11a954;
        case 0x11a964u: goto label_11a964;
        case 0x11a974u: goto label_11a974;
        case 0x11a984u: goto label_11a984;
        default: break;
    }

    ctx->pc = 0x11a6d8u;

    // 0x11a6d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a6dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11a6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11a6e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x11a6e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a6e4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11a6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11a6e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x11a6e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a6ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11a6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11a6f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11a6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11a6f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11a6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11a6f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11a6fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11a6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11a700: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x11a700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a704: 0x2903f  dsra32      $s2, $v0, 0
    ctx->pc = 0x11a704u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a708: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11a708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11a70c: 0x3c023e3f  lui         $v0, 0x3E3F
    ctx->pc = 0x11a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15935 << 16));
    // 0x11a710: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11a714: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11a714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11a718: 0x2439024  and         $s2, $s2, $v1
    ctx->pc = 0x11a718u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x11a71c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x11a71cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11a720: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11A720u;
    {
        const bool branch_taken_0x11a720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A720u;
        // 0x11a724: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a720) {
            ctx->pc = 0x11A748u;
            goto label_11a748;
        }
    }
    ctx->pc = 0x11A728u;
    // 0x11a728: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11A728u;
    SET_GPR_U32(ctx, 31, 0x11A730u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11A728u, 0x11A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A730u;
label_11a730:
    // 0x11a730: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A730u;
    {
        const bool branch_taken_0x11a730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A730u;
        // 0x11a734: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a730) {
            ctx->pc = 0x11A748u;
            goto label_11a748;
        }
    }
    ctx->pc = 0x11A738u;
    // 0x11a738: 0x3402ffc0  ori         $v0, $zero, 0xFFC0
    ctx->pc = 0x11a738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11a73c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x11a73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x11a740: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x11A740u;
    {
        const bool branch_taken_0x11a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A740u;
        // 0x11a744: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a740) {
            ctx->pc = 0x11A98Cu;
            goto label_11a98c;
        }
    }
    ctx->pc = 0x11A748u;
label_11a748:
    // 0x11a748: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11a748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a74c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11a74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a750: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A750u;
    SET_GPR_U32(ctx, 31, 0x11A758u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A750u, 0x11A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A758u;
label_11a758:
    // 0x11a758: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a75c: 0xdc257c50  ld          $a1, 0x7C50($at)
    ctx->pc = 0x11a75cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C50u));
    // 0x11a760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11a760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a768: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A768u;
    SET_GPR_U32(ctx, 31, 0x11A770u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A768u, 0x11A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A770u;
label_11a770:
    // 0x11a770: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a774: 0xdc257c58  ld          $a1, 0x7C58($at)
    ctx->pc = 0x11a774u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C58u));
    // 0x11a778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a77c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11A77Cu;
    SET_GPR_U32(ctx, 31, 0x11A784u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11A77Cu, 0x11A784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A784u;
label_11a784:
    // 0x11a784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a78c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A78Cu;
    SET_GPR_U32(ctx, 31, 0x11A794u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A78Cu, 0x11A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A794u;
label_11a794:
    // 0x11a794: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a798: 0xdc257c60  ld          $a1, 0x7C60($at)
    ctx->pc = 0x11a798u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C60u));
    // 0x11a79c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7a0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11A7A0u;
    SET_GPR_U32(ctx, 31, 0x11A7A8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11A7A0u, 0x11A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7A8u;
label_11a7a8:
    // 0x11a7a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7b0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A7B0u;
    SET_GPR_U32(ctx, 31, 0x11A7B8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A7B0u, 0x11A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7B8u;
label_11a7b8:
    // 0x11a7b8: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a7bc: 0xdc257c68  ld          $a1, 0x7C68($at)
    ctx->pc = 0x11a7bcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C68u));
    // 0x11a7c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7c4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11A7C4u;
    SET_GPR_U32(ctx, 31, 0x11A7CCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11A7C4u, 0x11A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7CCu;
label_11a7cc:
    // 0x11a7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7d4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A7D4u;
    SET_GPR_U32(ctx, 31, 0x11A7DCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A7D4u, 0x11A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7DCu;
label_11a7dc:
    // 0x11a7dc: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a7e0: 0xdc257c70  ld          $a1, 0x7C70($at)
    ctx->pc = 0x11a7e0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C70u));
    // 0x11a7e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7e8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11A7E8u;
    SET_GPR_U32(ctx, 31, 0x11A7F0u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11A7E8u, 0x11A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A7F0u;
label_11a7f0:
    // 0x11a7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a7f8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A7F8u;
    SET_GPR_U32(ctx, 31, 0x11A800u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A7F8u, 0x11A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A800u;
label_11a800:
    // 0x11a800: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11a800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11a804: 0xdc257c78  ld          $a1, 0x7C78($at)
    ctx->pc = 0x11a804u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7C78u));
    // 0x11a808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a80c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11A80Cu;
    SET_GPR_U32(ctx, 31, 0x11A814u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11A80Cu, 0x11A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A814u;
label_11a814:
    // 0x11a814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a818: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a81c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A81Cu;
    SET_GPR_U32(ctx, 31, 0x11A824u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A81Cu, 0x11A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A824u;
label_11a824:
    // 0x11a824: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11a824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a828: 0x3c023fd3  lui         $v0, 0x3FD3
    ctx->pc = 0x11a828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16339 << 16));
    // 0x11a82c: 0x34423332  ori         $v0, $v0, 0x3332
    ctx->pc = 0x11a82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13106);
    // 0x11a830: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x11a830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11a834: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x11A834u;
    {
        const bool branch_taken_0x11a834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a834) {
            ctx->pc = 0x11A838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A834u;
            // 0x11a838: 0x3c023fe9  lui         $v0, 0x3FE9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16361 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A8B8u;
            goto label_11a8b8;
        }
    }
    ctx->pc = 0x11A83Cu;
    // 0x11a83c: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x11a83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x11a840: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11a840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11a844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a848: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A848u;
    SET_GPR_U32(ctx, 31, 0x11A850u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A848u, 0x11A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A850u;
label_11a850:
    // 0x11a850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a854: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11a854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11a858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a85c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A85Cu;
    SET_GPR_U32(ctx, 31, 0x11A864u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A85Cu, 0x11A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A864u;
label_11a864:
    // 0x11a864: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11a864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a868: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11a868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11a86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a870: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A870u;
    SET_GPR_U32(ctx, 31, 0x11A878u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A870u, 0x11A878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A878u;
label_11a878:
    // 0x11a878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a880: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A880u;
    SET_GPR_U32(ctx, 31, 0x11A888u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A880u, 0x11A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A888u;
label_11a888:
    // 0x11a888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a88c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a890: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A890u;
    SET_GPR_U32(ctx, 31, 0x11A898u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A890u, 0x11A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A898u;
label_11a898:
    // 0x11a898: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x11a898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11a89c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x11a89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11a8a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a8a4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A8A4u;
    SET_GPR_U32(ctx, 31, 0x11A8ACu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A8A4u, 0x11A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A8ACu;
label_11a8ac:
    // 0x11a8ac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x11A8ACu;
    {
        const bool branch_taken_0x11a8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8ACu;
        // 0x11a8b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a8ac) {
            ctx->pc = 0x11A988u;
            goto label_11a988;
        }
    }
    ctx->pc = 0x11A8B4u;
    // 0x11a8b4: 0x0  nop
    ctx->pc = 0x11a8b4u;
    // NOP
label_11a8b8:
    // 0x11a8b8: 0x3411ff48  ori         $s1, $zero, 0xFF48
    ctx->pc = 0x11a8b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65352);
    // 0x11a8bc: 0x118bbc  dsll32      $s1, $s1, 14
    ctx->pc = 0x11a8bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 14));
    // 0x11a8c0: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x11a8c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x11a8c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11A8C4u;
    {
        const bool branch_taken_0x11a8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8C4u;
        // 0x11a8c8: 0x3c02ffe0  lui         $v0, 0xFFE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a8c4) {
            ctx->pc = 0x11A8F0u;
            goto label_11a8f0;
        }
    }
    ctx->pc = 0x11A8CCu;
    // 0x11a8cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11a8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11a8d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11a8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11a8d4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x11a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x11a8d8: 0x2639824  and         $s3, $s3, $v1
    ctx->pc = 0x11a8d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x11a8dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a8e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a8e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a8e8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x11a8e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x11a8ec: 0x2638824  and         $s1, $s3, $v1
    ctx->pc = 0x11a8ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
label_11a8f0:
    // 0x11a8f0: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x11a8f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x11a8f4: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11a8f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11a8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a8fc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A8FCu;
    SET_GPR_U32(ctx, 31, 0x11A904u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A8FCu, 0x11A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A904u;
label_11a904:
    // 0x11a904: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a90c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A90Cu;
    SET_GPR_U32(ctx, 31, 0x11A914u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A90Cu, 0x11A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A914u;
label_11a914:
    // 0x11a914: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x11a914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11a918: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x11a918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11a91c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a920: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11a920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a924: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A924u;
    SET_GPR_U32(ctx, 31, 0x11A92Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A924u, 0x11A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A92Cu;
label_11a92c:
    // 0x11a92c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a930: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11a930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a934: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11a934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a938: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A938u;
    SET_GPR_U32(ctx, 31, 0x11A940u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A938u, 0x11A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A940u;
label_11a940:
    // 0x11a940: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11a940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a944: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11a944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11a948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a94c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11A94Cu;
    SET_GPR_U32(ctx, 31, 0x11A954u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11A94Cu, 0x11A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A954u;
label_11a954:
    // 0x11a954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a958: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a95c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A95Cu;
    SET_GPR_U32(ctx, 31, 0x11A964u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A95Cu, 0x11A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A964u;
label_11a964:
    // 0x11a964: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a96c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A96Cu;
    SET_GPR_U32(ctx, 31, 0x11A974u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A96Cu, 0x11A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A974u;
label_11a974:
    // 0x11a974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a978: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11a978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a97c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11A97Cu;
    SET_GPR_U32(ctx, 31, 0x11A984u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11A97Cu, 0x11A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A984u;
label_11a984:
    // 0x11a984: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11a984u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11a988:
    // 0x11a988: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11a988u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11a98c:
    // 0x11a98c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11a98cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a990: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11a990u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11a994: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11a994u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a998: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11a998u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11a99c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11a99cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a9a0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x11a9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11a9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x11A9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A9A4u;
        // 0x11a9a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A9ACu;
    // 0x11a9ac: 0x0  nop
    ctx->pc = 0x11a9acu;
    // NOP
    ctx->pc = 0x11a9b0u;
}
