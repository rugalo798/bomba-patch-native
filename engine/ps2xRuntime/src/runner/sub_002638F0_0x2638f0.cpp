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

// Function: sub_002638F0
// Address: 0x2638f0 - 0x263b20
void sub_002638F0_0x2638f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002638F0_0x2638f0");
#endif

    switch (ctx->pc) {
        case 0x263920u: goto label_263920;
        case 0x263938u: goto label_263938;
        case 0x263978u: goto label_263978;
        case 0x263980u: goto label_263980;
        case 0x26398cu: goto label_26398c;
        case 0x2639bcu: goto label_2639bc;
        case 0x2639c4u: goto label_2639c4;
        case 0x2639ccu: goto label_2639cc;
        case 0x2639d8u: goto label_2639d8;
        case 0x263a08u: goto label_263a08;
        case 0x263a10u: goto label_263a10;
        case 0x263a18u: goto label_263a18;
        case 0x263a24u: goto label_263a24;
        case 0x263a54u: goto label_263a54;
        case 0x263a5cu: goto label_263a5c;
        case 0x263a64u: goto label_263a64;
        case 0x263a70u: goto label_263a70;
        case 0x263aa0u: goto label_263aa0;
        case 0x263aa8u: goto label_263aa8;
        case 0x263ab0u: goto label_263ab0;
        case 0x263abcu: goto label_263abc;
        case 0x263aecu: goto label_263aec;
        default: break;
    }

    ctx->pc = 0x2638f0u;

    // 0x2638f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2638f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2638f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2638f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2638f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2638f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2638fc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2638fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x263900: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x263900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x263904: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x263904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263908: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26390c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26390cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263910: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x263914: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x263914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263918: 0xc0bbf98  jal         func_2EFE60
    ctx->pc = 0x263918u;
    SET_GPR_U32(ctx, 31, 0x263920u);
    ctx->pc = 0x26391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263918u;
    // 0x26391c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFE60u, 0x263918u, 0x263920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263920u;
label_263920:
    // 0x263920: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263924: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x263924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263928: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x263928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26392c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26392cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263930: 0xc0b951c  jal         func_2E5470
    ctx->pc = 0x263930u;
    SET_GPR_U32(ctx, 31, 0x263938u);
    ctx->pc = 0x263934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263930u;
    // 0x263934: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5470u, 0x263930u, 0x263938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263938u;
label_263938:
    // 0x263938: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x263938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26393c: 0x5242005a  beql        $s2, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x26393Cu;
    {
        const bool branch_taken_0x26393c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x26393c) {
            ctx->pc = 0x263940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26393Cu;
            // 0x263940: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263AA8u;
            goto label_263aa8;
        }
    }
    ctx->pc = 0x263944u;
    // 0x263944: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x263944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x263948: 0x52420044  beql        $s2, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x263948u;
    {
        const bool branch_taken_0x263948 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x263948) {
            ctx->pc = 0x26394Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263948u;
            // 0x26394c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263A5Cu;
            goto label_263a5c;
        }
    }
    ctx->pc = 0x263950u;
    // 0x263950: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x263950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x263954: 0x5242002e  beql        $s2, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x263954u;
    {
        const bool branch_taken_0x263954 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x263954) {
            ctx->pc = 0x263958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263954u;
            // 0x263958: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263A10u;
            goto label_263a10;
        }
    }
    ctx->pc = 0x26395Cu;
    // 0x26395c: 0x52400019  beql        $s2, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x26395Cu;
    {
        const bool branch_taken_0x26395c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x26395c) {
            ctx->pc = 0x263960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26395Cu;
            // 0x263960: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2639C4u;
            goto label_2639c4;
        }
    }
    ctx->pc = 0x263964u;
    // 0x263964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x263964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263968: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x263968u;
    {
        const bool branch_taken_0x263968 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x263968) {
            ctx->pc = 0x26396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263968u;
            // 0x26396c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263978u;
            goto label_263978;
        }
    }
    ctx->pc = 0x263970u;
    // 0x263970: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x263970u;
    {
        const bool branch_taken_0x263970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263970u;
        // 0x263974: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263970) {
            ctx->pc = 0x263AF4u;
            goto label_263af4;
        }
    }
    ctx->pc = 0x263978u;
label_263978:
    // 0x263978: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x263978u;
    SET_GPR_U32(ctx, 31, 0x263980u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x263978u, 0x263980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263980u;
label_263980:
    // 0x263980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263984: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263984u;
    SET_GPR_U32(ctx, 31, 0x26398Cu);
    ctx->pc = 0x263988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263984u;
    // 0x263988: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263984u, 0x26398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26398Cu;
label_26398c:
    // 0x26398c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x26398cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263994: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x263994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x263998: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x263998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26399c: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x26399cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x2639a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2639a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639a4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2639a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2639a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2639a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2639acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2639b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639b4: 0xc091c44  jal         func_247110
    ctx->pc = 0x2639B4u;
    SET_GPR_U32(ctx, 31, 0x2639BCu);
    ctx->pc = 0x2639B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639B4u;
    // 0x2639b8: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x2639B4u, 0x2639BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639BCu;
label_2639bc:
    // 0x2639bc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2639BCu;
    {
        const bool branch_taken_0x2639bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2639C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639BCu;
        // 0x2639c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2639bc) {
            ctx->pc = 0x263AF0u;
            goto label_263af0;
        }
    }
    ctx->pc = 0x2639C4u;
label_2639c4:
    // 0x2639c4: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x2639C4u;
    SET_GPR_U32(ctx, 31, 0x2639CCu);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x2639C4u, 0x2639CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639CCu;
label_2639cc:
    // 0x2639cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2639ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639d0: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x2639D0u;
    SET_GPR_U32(ctx, 31, 0x2639D8u);
    ctx->pc = 0x2639D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639D0u;
    // 0x2639d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x2639D0u, 0x2639D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639D8u;
label_2639d8:
    // 0x2639d8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2639d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2639dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2639dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639e0: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x2639e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x2639e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2639e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639e8: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x2639e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x2639ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2639ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639f0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2639f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2639f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2639f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639f8: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x2639f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x2639fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2639fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a00: 0xc091c44  jal         func_247110
    ctx->pc = 0x263A00u;
    SET_GPR_U32(ctx, 31, 0x263A08u);
    ctx->pc = 0x263A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A00u;
    // 0x263a04: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263A00u, 0x263A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A08u;
label_263a08:
    // 0x263a08: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x263A08u;
    {
        const bool branch_taken_0x263a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A08u;
        // 0x263a0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a08) {
            ctx->pc = 0x263AF0u;
            goto label_263af0;
        }
    }
    ctx->pc = 0x263A10u;
label_263a10:
    // 0x263a10: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x263A10u;
    SET_GPR_U32(ctx, 31, 0x263A18u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x263A10u, 0x263A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A18u;
label_263a18:
    // 0x263a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a1c: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263A1Cu;
    SET_GPR_U32(ctx, 31, 0x263A24u);
    ctx->pc = 0x263A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A1Cu;
    // 0x263a20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263A1Cu, 0x263A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A24u;
label_263a24:
    // 0x263a24: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263a24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263a28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a2c: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x263a30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x263a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a34: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x263a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x263a38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x263a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a3c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263a40: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263a40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a44: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x263a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x263a48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263a48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a4c: 0xc091c44  jal         func_247110
    ctx->pc = 0x263A4Cu;
    SET_GPR_U32(ctx, 31, 0x263A54u);
    ctx->pc = 0x263A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A4Cu;
    // 0x263a50: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263A4Cu, 0x263A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A54u;
label_263a54:
    // 0x263a54: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x263A54u;
    {
        const bool branch_taken_0x263a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A54u;
        // 0x263a58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a54) {
            ctx->pc = 0x263AF0u;
            goto label_263af0;
        }
    }
    ctx->pc = 0x263A5Cu;
label_263a5c:
    // 0x263a5c: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x263A5Cu;
    SET_GPR_U32(ctx, 31, 0x263A64u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x263A5Cu, 0x263A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A64u;
label_263a64:
    // 0x263a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a68: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263A68u;
    SET_GPR_U32(ctx, 31, 0x263A70u);
    ctx->pc = 0x263A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A68u;
    // 0x263a6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263A68u, 0x263A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A70u;
label_263a70:
    // 0x263a70: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x263a70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263a74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a78: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x263a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x263a7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x263a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a80: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x263a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x263a84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x263a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a88: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263a8c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263a8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a90: 0xffab0010  sd          $t3, 0x10($sp)
    ctx->pc = 0x263a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 11));
    // 0x263a94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263a94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a98: 0xc091c44  jal         func_247110
    ctx->pc = 0x263A98u;
    SET_GPR_U32(ctx, 31, 0x263AA0u);
    ctx->pc = 0x263A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A98u;
    // 0x263a9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263A98u, 0x263AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AA0u;
label_263aa0:
    // 0x263aa0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x263AA0u;
    {
        const bool branch_taken_0x263aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AA0u;
        // 0x263aa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263aa0) {
            ctx->pc = 0x263AF0u;
            goto label_263af0;
        }
    }
    ctx->pc = 0x263AA8u;
label_263aa8:
    // 0x263aa8: 0xc0b94ec  jal         func_2E53B0
    ctx->pc = 0x263AA8u;
    SET_GPR_U32(ctx, 31, 0x263AB0u);
    ctx->pc = 0x2E53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E53B0u, 0x263AA8u, 0x263AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AB0u;
label_263ab0:
    // 0x263ab0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ab4: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263AB4u;
    SET_GPR_U32(ctx, 31, 0x263ABCu);
    ctx->pc = 0x263AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AB4u;
    // 0x263ab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263AB4u, 0x263ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ABCu;
label_263abc:
    // 0x263abc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263abcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x263ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ac4: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x263ac8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x263ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263acc: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x263accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x263ad0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x263ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ad4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263ad8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263ad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263adc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263adcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ae0: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x263ae0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ae4: 0xc091c44  jal         func_247110
    ctx->pc = 0x263AE4u;
    SET_GPR_U32(ctx, 31, 0x263AECu);
    ctx->pc = 0x263AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263AE4u;
    // 0x263ae8: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263AE4u, 0x263AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AECu;
label_263aec:
    // 0x263aec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x263aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_263af0:
    // 0x263af0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263af0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263af4:
    // 0x263af4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x263af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x263af8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x263af8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x263afc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x263afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x263b00: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x263b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x263b04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x263b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x263b08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x263B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B0Cu;
        // 0x263b10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263B14u;
    // 0x263b14: 0x0  nop
    ctx->pc = 0x263b14u;
    // NOP
    // 0x263b18: 0x0  nop
    ctx->pc = 0x263b18u;
    // NOP
    // 0x263b1c: 0x0  nop
    ctx->pc = 0x263b1cu;
    // NOP
    ctx->pc = 0x263b20u;
}
