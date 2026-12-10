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

// Function: sub_001A98F0
// Address: 0x1a98f0 - 0x1a9b30
void sub_001A98F0_0x1a98f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A98F0_0x1a98f0");
#endif

    switch (ctx->pc) {
        case 0x1a9930u: goto label_1a9930;
        case 0x1a993cu: goto label_1a993c;
        case 0x1a9948u: goto label_1a9948;
        case 0x1a9950u: goto label_1a9950;
        case 0x1a9960u: goto label_1a9960;
        case 0x1a9984u: goto label_1a9984;
        case 0x1a99e8u: goto label_1a99e8;
        case 0x1a9a20u: goto label_1a9a20;
        case 0x1a9a40u: goto label_1a9a40;
        case 0x1a9a78u: goto label_1a9a78;
        case 0x1a9ae0u: goto label_1a9ae0;
        case 0x1a9ae8u: goto label_1a9ae8;
        case 0x1a9af0u: goto label_1a9af0;
        case 0x1a9af8u: goto label_1a9af8;
        default: break;
    }

    ctx->pc = 0x1a98f0u;

    // 0x1a98f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a98f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a98f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a98f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a98f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a98f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a98fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a98fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a9900: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a9904: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1a9904u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9908: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a9908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a990c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a990cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9910: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a9914: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a9914u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a991c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a991cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9920: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a9920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a9924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a9928: 0xc050250  jal         func_140940
    ctx->pc = 0x1A9928u;
    SET_GPR_U32(ctx, 31, 0x1A9930u);
    ctx->pc = 0x1A992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9928u;
    // 0x1a992c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A9928u, 0x1A9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9930u;
label_1a9930:
    // 0x1a9930: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a9930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9934: 0xc05024c  jal         func_140930
    ctx->pc = 0x1A9934u;
    SET_GPR_U32(ctx, 31, 0x1A993Cu);
    ctx->pc = 0x1A9938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9934u;
    // 0x1a9938: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1A9934u, 0x1A993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A993Cu;
label_1a993c:
    // 0x1a993c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a993cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9940: 0xc050248  jal         func_140920
    ctx->pc = 0x1A9940u;
    SET_GPR_U32(ctx, 31, 0x1A9948u);
    ctx->pc = 0x1A9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9940u;
    // 0x1a9944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1A9940u, 0x1A9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9948u;
label_1a9948:
    // 0x1a9948: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1A9948u;
    SET_GPR_U32(ctx, 31, 0x1A9950u);
    ctx->pc = 0x1A994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9948u;
    // 0x1a994c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1A9948u, 0x1A9950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9950u;
label_1a9950:
    // 0x1a9950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9954: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a9954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9958: 0xc06ab28  jal         func_1AACA0
    ctx->pc = 0x1A9958u;
    SET_GPR_U32(ctx, 31, 0x1A9960u);
    ctx->pc = 0x1A995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9958u;
    // 0x1a995c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AACA0u, 0x1A9958u, 0x1A9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9960u;
label_1a9960:
    // 0x1a9960: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x1a9960u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a9964: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9964u;
    {
        const bool branch_taken_0x1a9964 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9964u;
        // 0x1a9968: 0x28843  sra         $s1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9964) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A996Cu;
    // 0x1a996c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9970: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x1a9970u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_1a9974:
    // 0x1a9974: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1a9974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a9978: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1A9978u;
    {
        const bool branch_taken_0x1a9978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9978u;
        // 0x1a997c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9978) {
            ctx->pc = 0x1A9AD8u;
            goto label_1a9ad8;
        }
    }
    ctx->pc = 0x1A9980u;
    // 0x1a9980: 0x27be00ac  addiu       $fp, $sp, 0xAC
    ctx->pc = 0x1a9980u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_1a9984:
    // 0x1a9984: 0x2b38021  addu        $s0, $s5, $s3
    ctx->pc = 0x1a9984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a9988: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x1a9988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1a998c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x1a998cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a9990: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A9990u;
    {
        const bool branch_taken_0x1a9990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9990) {
            ctx->pc = 0x1A9994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9990u;
            // 0x1a9994: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A99E8u;
            goto label_1a99e8;
        }
    }
    ctx->pc = 0x1A9998u;
    // 0x1a9998: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x1a9998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a999c: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1A999Cu;
    {
        const bool branch_taken_0x1a999c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a999c) {
            ctx->pc = 0x1A9AE8u;
            goto label_1a9ae8;
        }
    }
    ctx->pc = 0x1A99A4u;
    // 0x1a99a4: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x1a99a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a99a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A99A8u;
    {
        const bool branch_taken_0x1a99a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a99a8) {
            ctx->pc = 0x1A99C8u;
            goto label_1a99c8;
        }
    }
    ctx->pc = 0x1A99B0u;
    // 0x1a99b0: 0x2861005b  slti        $at, $v1, 0x5B
    ctx->pc = 0x1a99b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1a99b4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A99B4u;
    {
        const bool branch_taken_0x1a99b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a99b4) {
            ctx->pc = 0x1A99C8u;
            goto label_1a99c8;
        }
    }
    ctx->pc = 0x1A99BCu;
    // 0x1a99bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A99BCu;
    {
        const bool branch_taken_0x1a99bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A99C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A99BCu;
        // 0x1a99c0: 0x2462ffbf  addiu       $v0, $v1, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a99bc) {
            ctx->pc = 0x1A99E8u;
            goto label_1a99e8;
        }
    }
    ctx->pc = 0x1A99C4u;
    // 0x1a99c4: 0x0  nop
    ctx->pc = 0x1a99c4u;
    // NOP
label_1a99c8:
    // 0x1a99c8: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x1a99c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1a99cc: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1A99CCu;
    {
        const bool branch_taken_0x1a99cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a99cc) {
            ctx->pc = 0x1A9AF0u;
            goto label_1a9af0;
        }
    }
    ctx->pc = 0x1A99D4u;
    // 0x1a99d4: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x1a99d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1a99d8: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x1A99D8u;
    {
        const bool branch_taken_0x1a99d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a99d8) {
            ctx->pc = 0x1A9AF0u;
            goto label_1a9af0;
        }
    }
    ctx->pc = 0x1A99E0u;
    // 0x1a99e0: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x1a99e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x1a99e4: 0x0  nop
    ctx->pc = 0x1a99e4u;
    // NOP
label_1a99e8:
    // 0x1a99e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a99e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a99ec: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a99ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a99f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99f4: 0x2442a790  addiu       $v0, $v0, -0x5870
    ctx->pc = 0x1a99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944656));
    // 0x1a99f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a99fc: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1a99fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9a00: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1a9a00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9a04: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1a9a04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a9a08: 0xa7a600a8  sh          $a2, 0xA8($sp)
    ctx->pc = 0x1a9a08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a9a0c: 0xa7a500aa  sh          $a1, 0xAA($sp)
    ctx->pc = 0x1a9a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 170), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a9a10: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1a9a10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1a9a14: 0xa7a300ac  sh          $v1, 0xAC($sp)
    ctx->pc = 0x1a9a14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 172), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a9a18: 0xc050250  jal         func_140940
    ctx->pc = 0x1A9A18u;
    SET_GPR_U32(ctx, 31, 0x1A9A20u);
    ctx->pc = 0x1A9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A18u;
    // 0x1a9a1c: 0xa7a200ae  sh          $v0, 0xAE($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A9A18u, 0x1A9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A20u;
label_1a9a20:
    // 0x1a9a20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a9a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a9a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a28: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x1a9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1a9a2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a9a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a30: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1a9a30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a9a34: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x1a9a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a9a38: 0xc052e20  jal         func_14B880
    ctx->pc = 0x1A9A38u;
    SET_GPR_U32(ctx, 31, 0x1A9A40u);
    ctx->pc = 0x1A9A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A38u;
    // 0x1a9a3c: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B880u, 0x1A9A38u, 0x1A9A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A40u;
label_1a9a40:
    // 0x1a9a40: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a9a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a9a44: 0x82050001  lb          $a1, 0x1($s0)
    ctx->pc = 0x1a9a44u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a9a48: 0x8042a730  lb          $v0, -0x58D0($v0)
    ctx->pc = 0x1a9a48u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x37A730u));
    // 0x1a9a4c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x1a9a4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a9a50: 0x87c70000  lh          $a3, 0x0($fp)
    ctx->pc = 0x1a9a50u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a9a54: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A9A54u;
    {
        const bool branch_taken_0x1a9a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A54u;
        // 0x1a9a58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a54) {
            ctx->pc = 0x1A9AC0u;
            goto label_1a9ac0;
        }
    }
    ctx->pc = 0x1A9A5Cu;
    // 0x1a9a5c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1a9a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1a9a60: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x1a9a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x1a9a64: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1a9a64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1a9a68: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1a9a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1a9a6c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1a9a6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1a9a70: 0x24a5a730  addiu       $a1, $a1, -0x58D0
    ctx->pc = 0x1a9a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944560));
    // 0x1a9a74: 0x0  nop
    ctx->pc = 0x1a9a74u;
    // NOP
label_1a9a78:
    // 0x1a9a78: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1a9a78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a9a7c: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A9A7Cu;
    {
        const bool branch_taken_0x1a9a7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a7c) {
            ctx->pc = 0x1A9AB0u;
            goto label_1a9ab0;
        }
    }
    ctx->pc = 0x1A9A84u;
    // 0x1a9a84: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x1a9a84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1a9a88: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9A88u;
    {
        const bool branch_taken_0x1a9a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a88) {
            ctx->pc = 0x1A9AB0u;
            goto label_1a9ab0;
        }
    }
    ctx->pc = 0x1A9A90u;
    // 0x1a9a90: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1a9a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a9a94: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a9a98: 0x2442a730  addiu       $v0, $v0, -0x58D0
    ctx->pc = 0x1a9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944560));
    // 0x1a9a9c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a9a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a9aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9aa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9AA4u;
    {
        const bool branch_taken_0x1a9aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AA4u;
        // 0x1a9aa8: 0x80470002  lb          $a3, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9aa4) {
            ctx->pc = 0x1A9AC0u;
            goto label_1a9ac0;
        }
    }
    ctx->pc = 0x1A9AACu;
    // 0x1a9aac: 0x0  nop
    ctx->pc = 0x1a9aacu;
    // NOP
label_1a9ab0:
    // 0x1a9ab0: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x1a9ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x1a9ab4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1a9ab4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a9ab8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A9AB8u;
    {
        const bool branch_taken_0x1a9ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AB8u;
        // 0x1a9abc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ab8) {
            ctx->pc = 0x1A9A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9a78;
        }
    }
    ctx->pc = 0x1A9AC0u;
label_1a9ac0:
    // 0x1a9ac0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a9ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a9ac4: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1a9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a9ac8: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1a9ac8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9acc: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1A9ACCu;
    {
        const bool branch_taken_0x1a9acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9ACCu;
        // 0x1a9ad0: 0x287a021  addu        $s4, $s4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9acc) {
            ctx->pc = 0x1A9984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9984;
        }
    }
    ctx->pc = 0x1A9AD4u;
    // 0x1a9ad4: 0x0  nop
    ctx->pc = 0x1a9ad4u;
    // NOP
label_1a9ad8:
    // 0x1a9ad8: 0xc050218  jal         func_140860
    ctx->pc = 0x1A9AD8u;
    SET_GPR_U32(ctx, 31, 0x1A9AE0u);
    ctx->pc = 0x1A9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AD8u;
    // 0x1a9adc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x1A9AD8u, 0x1A9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AE0u;
label_1a9ae0:
    // 0x1a9ae0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9AE0u;
    {
        const bool branch_taken_0x1a9ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ae0) {
            ctx->pc = 0x1A9AF8u;
            goto label_1a9af8;
        }
    }
    ctx->pc = 0x1A9AE8u;
label_1a9ae8:
    // 0x1a9ae8: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1A9AE8u;
    {
        const bool branch_taken_0x1a9ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AE8u;
        // 0x1a9aec: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ae8) {
            ctx->pc = 0x1A99E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a99e8;
        }
    }
    ctx->pc = 0x1A9AF0u;
label_1a9af0:
    // 0x1a9af0: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x1A9AF0u;
    {
        const bool branch_taken_0x1a9af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AF0u;
        // 0x1a9af4: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9af0) {
            ctx->pc = 0x1A99E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a99e8;
        }
    }
    ctx->pc = 0x1A9AF8u;
label_1a9af8:
    // 0x1a9af8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a9af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a9afc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a9afcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a9b00: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a9b00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a9b04: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a9b04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a9b08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a9b08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a9b0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a9b0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a9b10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a9b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9b14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a9b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a9b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B20u;
        // 0x1a9b24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9B28u;
    // 0x1a9b28: 0x0  nop
    ctx->pc = 0x1a9b28u;
    // NOP
    // 0x1a9b2c: 0x0  nop
    ctx->pc = 0x1a9b2cu;
    // NOP
    ctx->pc = 0x1a9b30u;
}
