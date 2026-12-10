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

// Function: sub_00159460
// Address: 0x159460 - 0x1595b8
void sub_00159460_0x159460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159460_0x159460");
#endif

    switch (ctx->pc) {
        case 0x1594a4u: goto label_1594a4;
        case 0x1594f8u: goto label_1594f8;
        case 0x159538u: goto label_159538;
        case 0x159574u: goto label_159574;
        default: break;
    }

    ctx->pc = 0x159460u;

    // 0x159460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x159460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x159464: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159468: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15946c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x159470: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x159470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159474: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x159474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x159478: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x159478u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15947c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15947cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x159480: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x159480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x159484: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x159484u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159488: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x159488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15948c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x15948cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159490: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x159490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x159494: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159498: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x159498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15949c: 0xc0564b0  jal         func_1592C0
    ctx->pc = 0x15949Cu;
    SET_GPR_U32(ctx, 31, 0x1594A4u);
    ctx->pc = 0x1594A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15949Cu;
    // 0x1594a0: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1592C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1592C0u, 0x15949Cu, 0x1594A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594A4u;
label_1594a4:
    // 0x1594a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1594a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1594a8: 0x6830007  bgezl       $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1594A8u;
    {
        const bool branch_taken_0x1594a8 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x1594a8) {
            ctx->pc = 0x1594ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1594A8u;
            // 0x1594ac: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1594C8u;
            goto label_1594c8;
        }
    }
    ctx->pc = 0x1594B0u;
    // 0x1594b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1594b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1594b4: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1594b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x1594b8: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1594b8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x1594bc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1594BCu;
    {
        const bool branch_taken_0x1594bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1594C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1594BCu;
        // 0x1594c0: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1594bc) {
            ctx->pc = 0x15958Cu;
            goto label_15958c;
        }
    }
    ctx->pc = 0x1594C4u;
    // 0x1594c4: 0x0  nop
    ctx->pc = 0x1594c4u;
    // NOP
label_1594c8:
    // 0x1594c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1594c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1594cc: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x1594ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x1594d0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1594d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1594d4: 0x8e31ad10  lw          $s1, -0x52F0($s1)
    ctx->pc = 0x1594d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294946064)));
    // 0x1594d8: 0x8223000f  lb          $v1, 0xF($s1)
    ctx->pc = 0x1594d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x1594dc: 0x54640012  bnel        $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1594DCu;
    {
        const bool branch_taken_0x1594dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1594dc) {
            ctx->pc = 0x1594E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1594DCu;
            // 0x1594e0: 0x96300118  lhu         $s0, 0x118($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159528u;
            goto label_159528;
        }
    }
    ctx->pc = 0x1594E4u;
    // 0x1594e4: 0x8e300118  lw          $s0, 0x118($s1)
    ctx->pc = 0x1594e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x1594e8: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x1594E8u;
    {
        const bool branch_taken_0x1594e8 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1594ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1594E8u;
        // 0x1594ec: 0x2625011c  addiu       $a1, $s1, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1594e8) {
            ctx->pc = 0x159514u;
            goto label_159514;
        }
    }
    ctx->pc = 0x1594F0u;
    // 0x1594f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1594f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1594f4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x1594f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1594f8:
    // 0x1594f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1594f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1594fc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1594fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x159500: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x159500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x159504: 0x0  nop
    ctx->pc = 0x159504u;
    // NOP
    // 0x159508: 0x0  nop
    ctx->pc = 0x159508u;
    // NOP
    // 0x15950c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15950Cu;
    {
        const bool branch_taken_0x15950c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x159510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15950Cu;
        // 0x159510: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15950c) {
            ctx->pc = 0x1594F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1594f8;
        }
    }
    ctx->pc = 0x159514u;
label_159514:
    // 0x159514: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x159514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x159518: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x159518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15951c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15951Cu;
    {
        const bool branch_taken_0x15951c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15951Cu;
        // 0x159520: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15951c) {
            ctx->pc = 0x159560u;
            goto label_159560;
        }
    }
    ctx->pc = 0x159524u;
    // 0x159524: 0x0  nop
    ctx->pc = 0x159524u;
    // NOP
label_159528:
    // 0x159528: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x159528u;
    {
        const bool branch_taken_0x159528 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x15952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159528u;
        // 0x15952c: 0x2625011a  addiu       $a1, $s1, 0x11A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159528) {
            ctx->pc = 0x159554u;
            goto label_159554;
        }
    }
    ctx->pc = 0x159530u;
    // 0x159530: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x159530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159534: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x159534u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_159538:
    // 0x159538: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x159538u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15953c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x15953cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x159540: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x159540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x159544: 0x0  nop
    ctx->pc = 0x159544u;
    // NOP
    // 0x159548: 0x0  nop
    ctx->pc = 0x159548u;
    // NOP
    // 0x15954c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15954Cu;
    {
        const bool branch_taken_0x15954c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x159550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15954Cu;
        // 0x159550: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15954c) {
            ctx->pc = 0x159538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159538;
        }
    }
    ctx->pc = 0x159554u;
label_159554:
    // 0x159554: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x159554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x159558: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x159558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15955c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x15955cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_159560:
    // 0x159560: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x159560u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x159564: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x159564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159568: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x159568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x15956c: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x15956Cu;
    SET_GPR_U32(ctx, 31, 0x159574u);
    ctx->pc = 0x159570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15956Cu;
    // 0x159570: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x15956Cu, 0x159574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159574u;
label_159574:
    // 0x159574: 0x8e240110  lw          $a0, 0x110($s1)
    ctx->pc = 0x159574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x159578: 0x8e230114  lw          $v1, 0x114($s1)
    ctx->pc = 0x159578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x15957c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x15957cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159580: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x159580u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x159584: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159588: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x159588u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_15958c:
    // 0x15958c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15958cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159590: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159594: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x159594u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159598: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x159598u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15959c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15959cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1595a0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1595a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1595a4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1595a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1595a8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1595a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1595ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1595acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1595b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1595B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1595B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1595B0u;
        // 0x1595b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1595B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1595B8u;
}
