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

// Function: sub_003132F0
// Address: 0x3132f0 - 0x3135a0
void sub_003132F0_0x3132f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003132F0_0x3132f0");
#endif

    switch (ctx->pc) {
        case 0x313334u: goto label_313334;
        case 0x31333cu: goto label_31333c;
        case 0x313384u: goto label_313384;
        case 0x3133a4u: goto label_3133a4;
        case 0x3133acu: goto label_3133ac;
        case 0x3133b4u: goto label_3133b4;
        case 0x3133bcu: goto label_3133bc;
        case 0x3133c4u: goto label_3133c4;
        case 0x3133f8u: goto label_3133f8;
        case 0x313400u: goto label_313400;
        case 0x313408u: goto label_313408;
        case 0x313430u: goto label_313430;
        case 0x313438u: goto label_313438;
        case 0x313440u: goto label_313440;
        case 0x313448u: goto label_313448;
        case 0x31345cu: goto label_31345c;
        case 0x31346cu: goto label_31346c;
        case 0x313498u: goto label_313498;
        case 0x3134d4u: goto label_3134d4;
        case 0x3134ecu: goto label_3134ec;
        case 0x313530u: goto label_313530;
        case 0x313544u: goto label_313544;
        case 0x31354cu: goto label_31354c;
        case 0x313554u: goto label_313554;
        case 0x313560u: goto label_313560;
        case 0x313568u: goto label_313568;
        default: break;
    }

    ctx->pc = 0x3132f0u;

    // 0x3132f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3132f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3132f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3132f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3132f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3132f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3132fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3132fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x313300: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x313300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x313304: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x313304u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313308: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x313308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31330c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x313310: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x313310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x313314: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x313314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x313318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x313318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31331c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x313320: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x313320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313324: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313324u;
    {
        const bool branch_taken_0x313324 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x313328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313324u;
        // 0x313328: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313324) {
            ctx->pc = 0x313334u;
            goto label_313334;
        }
    }
    ctx->pc = 0x31332Cu;
    // 0x31332c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x31332Cu;
    {
        const bool branch_taken_0x31332c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31332Cu;
        // 0x313330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31332c) {
            ctx->pc = 0x313568u;
            goto label_313568;
        }
    }
    ctx->pc = 0x313334u;
label_313334:
    // 0x313334: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313334u;
    SET_GPR_U32(ctx, 31, 0x31333Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313334u, 0x31333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31333Cu;
label_31333c:
    // 0x31333c: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x31333cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x313340: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x313340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x313344: 0x8c635cf0  lw          $v1, 0x5CF0($v1)
    ctx->pc = 0x313344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 23792)));
    // 0x313348: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x313348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31334c: 0x8c560058  lw          $s6, 0x58($v0)
    ctx->pc = 0x31334cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x313350: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x313350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x313354: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313358: 0x846302fc  lh          $v1, 0x2FC($v1)
    ctx->pc = 0x313358u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x31335c: 0x1202003a  beq         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x31335Cu;
    {
        const bool branch_taken_0x31335c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x313360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31335Cu;
        // 0x313360: 0x83902a  slt         $s2, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31335c) {
            ctx->pc = 0x313448u;
            goto label_313448;
        }
    }
    ctx->pc = 0x313364u;
    // 0x313364: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313368: 0x12030014  beq         $s0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x313368u;
    {
        const bool branch_taken_0x313368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x313368) {
            ctx->pc = 0x3133BCu;
            goto label_3133bc;
        }
    }
    ctx->pc = 0x313370u;
    // 0x313370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313374: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313374u;
    {
        const bool branch_taken_0x313374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x313374) {
            ctx->pc = 0x313384u;
            goto label_313384;
        }
    }
    ctx->pc = 0x31337Cu;
    // 0x31337c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x31337Cu;
    {
        const bool branch_taken_0x31337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31337Cu;
        // 0x313380: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31337c) {
            ctx->pc = 0x313454u;
            goto label_313454;
        }
    }
    ctx->pc = 0x313384u;
label_313384:
    // 0x313384: 0x5243000b  beql        $s2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x313384u;
    {
        const bool branch_taken_0x313384 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x313384) {
            ctx->pc = 0x313388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313384u;
            // 0x313388: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3133B4u;
            goto label_3133b4;
        }
    }
    ctx->pc = 0x31338Cu;
    // 0x31338c: 0x52420007  beql        $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31338Cu;
    {
        const bool branch_taken_0x31338c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x31338c) {
            ctx->pc = 0x313390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31338Cu;
            // 0x313390: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3133ACu;
            goto label_3133ac;
        }
    }
    ctx->pc = 0x313394u;
    // 0x313394: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x313394u;
    {
        const bool branch_taken_0x313394 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x313394) {
            ctx->pc = 0x313398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313394u;
            // 0x313398: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3133A4u;
            goto label_3133a4;
        }
    }
    ctx->pc = 0x31339Cu;
    // 0x31339c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x31339Cu;
    {
        const bool branch_taken_0x31339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31339c) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x3133A4u;
label_3133a4:
    // 0x3133a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3133A4u;
    {
        const bool branch_taken_0x3133a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3133A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3133A4u;
        // 0x3133a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3133a4) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x3133ACu;
label_3133ac:
    // 0x3133ac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3133ACu;
    {
        const bool branch_taken_0x3133ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3133B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3133ACu;
        // 0x3133b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3133ac) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x3133B4u;
label_3133b4:
    // 0x3133b4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x3133B4u;
    {
        const bool branch_taken_0x3133b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3133B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3133B4u;
        // 0x3133b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3133b4) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x3133BCu;
label_3133bc:
    // 0x3133bc: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x3133BCu;
    SET_GPR_U32(ctx, 31, 0x3133C4u);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x3133BCu, 0x3133C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3133C4u;
label_3133c4:
    // 0x3133c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3133C4u;
    {
        const bool branch_taken_0x3133c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3133c4) {
            ctx->pc = 0x313408u;
            goto label_313408;
        }
    }
    ctx->pc = 0x3133CCu;
    // 0x3133cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3133ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3133d0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x3133D0u;
    {
        const bool branch_taken_0x3133d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3133d0) {
            ctx->pc = 0x313408u;
            goto label_313408;
        }
    }
    ctx->pc = 0x3133D8u;
    // 0x3133d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3133d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3133dc: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3133DCu;
    {
        const bool branch_taken_0x3133dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3133dc) {
            ctx->pc = 0x3133E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3133DCu;
            // 0x3133e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313400u;
            goto label_313400;
        }
    }
    ctx->pc = 0x3133E4u;
    // 0x3133e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3133e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3133e8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3133E8u;
    {
        const bool branch_taken_0x3133e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3133e8) {
            ctx->pc = 0x3133ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3133E8u;
            // 0x3133ec: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3133F8u;
            goto label_3133f8;
        }
    }
    ctx->pc = 0x3133F0u;
    // 0x3133f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3133F0u;
    {
        const bool branch_taken_0x3133f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3133f0) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x3133F8u;
label_3133f8:
    // 0x3133f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3133F8u;
    {
        const bool branch_taken_0x3133f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3133FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3133F8u;
        // 0x3133fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3133f8) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313400u;
label_313400:
    // 0x313400: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x313400u;
    {
        const bool branch_taken_0x313400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313400u;
        // 0x313404: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313400) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313408u;
label_313408:
    // 0x313408: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x313408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31340c: 0x5242000c  beql        $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31340Cu;
    {
        const bool branch_taken_0x31340c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x31340c) {
            ctx->pc = 0x313410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31340Cu;
            // 0x313410: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313440u;
            goto label_313440;
        }
    }
    ctx->pc = 0x313414u;
    // 0x313414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313418: 0x52420007  beql        $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x313418u;
    {
        const bool branch_taken_0x313418 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313418) {
            ctx->pc = 0x31341Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313418u;
            // 0x31341c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313438u;
            goto label_313438;
        }
    }
    ctx->pc = 0x313420u;
    // 0x313420: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x313420u;
    {
        const bool branch_taken_0x313420 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x313420) {
            ctx->pc = 0x313424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313420u;
            // 0x313424: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313430u;
            goto label_313430;
        }
    }
    ctx->pc = 0x313428u;
    // 0x313428: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x313428u;
    {
        const bool branch_taken_0x313428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313428) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313430u;
label_313430:
    // 0x313430: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x313430u;
    {
        const bool branch_taken_0x313430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313430u;
        // 0x313434: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313430) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313438u;
label_313438:
    // 0x313438: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x313438u;
    {
        const bool branch_taken_0x313438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313438u;
        // 0x31343c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313438) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313440u;
label_313440:
    // 0x313440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x313440u;
    {
        const bool branch_taken_0x313440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313440u;
        // 0x313444: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313440) {
            ctx->pc = 0x313450u;
            goto label_313450;
        }
    }
    ctx->pc = 0x313448u;
label_313448:
    // 0x313448: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x313448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31344c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x31344cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313450:
    // 0x313450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x313450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_313454:
    // 0x313454: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x313454u;
    SET_GPR_U32(ctx, 31, 0x31345Cu);
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x313454u, 0x31345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31345Cu;
label_31345c:
    // 0x31345c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x31345cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x313460: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x313460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313464: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x313464u;
    SET_GPR_U32(ctx, 31, 0x31346Cu);
    ctx->pc = 0x313468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313464u;
    // 0x313468: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x313464u, 0x31346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31346Cu;
label_31346c:
    // 0x31346c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x31346cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x313470: 0x2e210007  sltiu       $at, $s1, 0x7
    ctx->pc = 0x313470u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x313474: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x313474u;
    {
        const bool branch_taken_0x313474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x313478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313474u;
        // 0x313478: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313474) {
            ctx->pc = 0x313530u;
            goto label_313530;
        }
    }
    ctx->pc = 0x31347Cu;
    // 0x31347c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x31347cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x313480: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x313480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x313484: 0x24632af0  addiu       $v1, $v1, 0x2AF0
    ctx->pc = 0x313484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10992));
    // 0x313488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x313488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31348c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x31348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x313490: 0x400008  jr          $v0
    ctx->pc = 0x313490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x313498u: goto label_313498;
            case 0x3134D4u: goto label_3134d4;
            case 0x3134ECu: goto label_3134ec;
            case 0x313530u: goto label_313530;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313490u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x313498u;
label_313498:
    // 0x313498: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x313498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x31349c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x31349Cu;
    {
        const bool branch_taken_0x31349c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31349c) {
            ctx->pc = 0x313544u;
            goto label_313544;
        }
    }
    ctx->pc = 0x3134A4u;
    // 0x3134a4: 0x2a01000b  slti        $at, $s0, 0xB
    ctx->pc = 0x3134a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3134a8: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x3134A8u;
    {
        const bool branch_taken_0x3134a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3134a8) {
            ctx->pc = 0x313544u;
            goto label_313544;
        }
    }
    ctx->pc = 0x3134B0u;
    // 0x3134b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3134b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3134b4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x3134b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3134b8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3134B8u;
    {
        const bool branch_taken_0x3134b8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x3134BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3134B8u;
        // 0x3134bc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3134b8) {
            ctx->pc = 0x3134C8u;
            goto label_3134c8;
        }
    }
    ctx->pc = 0x3134C0u;
    // 0x3134c0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x3134c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3134c4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x3134c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_3134c8:
    // 0x3134c8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3134c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x3134cc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3134CCu;
    {
        const bool branch_taken_0x3134cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3134D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3134CCu;
        // 0x3134d0: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3134cc) {
            ctx->pc = 0x313530u;
            goto label_313530;
        }
    }
    ctx->pc = 0x3134D4u;
label_3134d4:
    // 0x3134d4: 0x2041023  subu        $v0, $s0, $a0
    ctx->pc = 0x3134d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3134d8: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x3134d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x3134dc: 0x5020001b  beql        $at, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x3134DCu;
    {
        const bool branch_taken_0x3134dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3134dc) {
            ctx->pc = 0x3134E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3134DCu;
            // 0x3134e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31354Cu;
            goto label_31354c;
        }
    }
    ctx->pc = 0x3134E4u;
    // 0x3134e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3134E4u;
    {
        const bool branch_taken_0x3134e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3134E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3134E4u;
        // 0x3134e8: 0x2c2a821  addu        $s5, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3134e4) {
            ctx->pc = 0x313530u;
            goto label_313530;
        }
    }
    ctx->pc = 0x3134ECu;
label_3134ec:
    // 0x3134ec: 0x2a01000b  slti        $at, $s0, 0xB
    ctx->pc = 0x3134ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3134f0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x3134F0u;
    {
        const bool branch_taken_0x3134f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3134f0) {
            ctx->pc = 0x313560u;
            goto label_313560;
        }
    }
    ctx->pc = 0x3134F8u;
    // 0x3134f8: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x3134f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3134fc: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x3134FCu;
    {
        const bool branch_taken_0x3134fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3134fc) {
            ctx->pc = 0x313560u;
            goto label_313560;
        }
    }
    ctx->pc = 0x313504u;
    // 0x313504: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x313504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x313508: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x313508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x31350c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x31350cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x313510: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x313510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x313514: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x313514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x313518: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x313518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x31351c: 0x24632890  addiu       $v1, $v1, 0x2890
    ctx->pc = 0x31351cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10384));
    // 0x313520: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x313520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x313524: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x313528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x313528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31352c: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x31352cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_313530:
    // 0x313530: 0xaef50000  sw          $s5, 0x0($s7)
    ctx->pc = 0x313530u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 21));
    // 0x313534: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x313534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x313538: 0x401027  not         $v0, $v0
    ctx->pc = 0x313538u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x31353c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x31353Cu;
    {
        const bool branch_taken_0x31353c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31353Cu;
        // 0x313540: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31353c) {
            ctx->pc = 0x313568u;
            goto label_313568;
        }
    }
    ctx->pc = 0x313544u;
label_313544:
    // 0x313544: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x313544u;
    {
        const bool branch_taken_0x313544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313544u;
        // 0x313548: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313544) {
            ctx->pc = 0x313530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313530;
        }
    }
    ctx->pc = 0x31354Cu;
label_31354c:
    // 0x31354c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x31354Cu;
    SET_GPR_U32(ctx, 31, 0x313554u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x31354Cu, 0x313554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313554u;
label_313554:
    // 0x313554: 0x26c30015  addiu       $v1, $s6, 0x15
    ctx->pc = 0x313554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 21));
    // 0x313558: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x313558u;
    {
        const bool branch_taken_0x313558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313558u;
        // 0x31355c: 0x62a821  addu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313558) {
            ctx->pc = 0x313530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313530;
        }
    }
    ctx->pc = 0x313560u;
label_313560:
    // 0x313560: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x313560u;
    {
        const bool branch_taken_0x313560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313560u;
        // 0x313564: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313560) {
            ctx->pc = 0x313530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313530;
        }
    }
    ctx->pc = 0x313568u;
label_313568:
    // 0x313568: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x313568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31356c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31356cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x313570: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x313570u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x313574: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x313574u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x313578: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x313578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31357c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31357cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x313580: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x313580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x313584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x313584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x313588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x313588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31358c: 0x3e00008  jr          $ra
    ctx->pc = 0x31358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31358Cu;
        // 0x313590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31358Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313594u;
    // 0x313594: 0x0  nop
    ctx->pc = 0x313594u;
    // NOP
    // 0x313598: 0x0  nop
    ctx->pc = 0x313598u;
    // NOP
    // 0x31359c: 0x0  nop
    ctx->pc = 0x31359cu;
    // NOP
    ctx->pc = 0x3135a0u;
}
