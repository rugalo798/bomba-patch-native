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

// Function: sub_00174418
// Address: 0x174418 - 0x174540
void sub_00174418_0x174418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174418_0x174418");
#endif

    switch (ctx->pc) {
        case 0x174418u: goto label_174418;
        case 0x17441cu: goto label_17441c;
        case 0x174420u: goto label_174420;
        case 0x174424u: goto label_174424;
        case 0x174428u: goto label_174428;
        case 0x17442cu: goto label_17442c;
        case 0x174430u: goto label_174430;
        case 0x174434u: goto label_174434;
        case 0x174438u: goto label_174438;
        case 0x17443cu: goto label_17443c;
        case 0x174440u: goto label_174440;
        case 0x174444u: goto label_174444;
        case 0x174448u: goto label_174448;
        case 0x17444cu: goto label_17444c;
        case 0x174450u: goto label_174450;
        case 0x174454u: goto label_174454;
        case 0x174458u: goto label_174458;
        case 0x17445cu: goto label_17445c;
        case 0x174460u: goto label_174460;
        case 0x174464u: goto label_174464;
        case 0x174468u: goto label_174468;
        case 0x17446cu: goto label_17446c;
        case 0x174470u: goto label_174470;
        case 0x174474u: goto label_174474;
        case 0x174478u: goto label_174478;
        case 0x17447cu: goto label_17447c;
        case 0x174480u: goto label_174480;
        case 0x174484u: goto label_174484;
        case 0x174488u: goto label_174488;
        case 0x17448cu: goto label_17448c;
        case 0x174490u: goto label_174490;
        case 0x174494u: goto label_174494;
        case 0x174498u: goto label_174498;
        case 0x17449cu: goto label_17449c;
        case 0x1744a0u: goto label_1744a0;
        case 0x1744a4u: goto label_1744a4;
        case 0x1744a8u: goto label_1744a8;
        case 0x1744acu: goto label_1744ac;
        case 0x1744b0u: goto label_1744b0;
        case 0x1744b4u: goto label_1744b4;
        case 0x1744b8u: goto label_1744b8;
        case 0x1744bcu: goto label_1744bc;
        case 0x1744c0u: goto label_1744c0;
        case 0x1744c4u: goto label_1744c4;
        case 0x1744c8u: goto label_1744c8;
        case 0x1744ccu: goto label_1744cc;
        case 0x1744d0u: goto label_1744d0;
        case 0x1744d4u: goto label_1744d4;
        case 0x1744d8u: goto label_1744d8;
        case 0x1744dcu: goto label_1744dc;
        case 0x1744e0u: goto label_1744e0;
        case 0x1744e4u: goto label_1744e4;
        case 0x1744e8u: goto label_1744e8;
        case 0x1744ecu: goto label_1744ec;
        case 0x1744f0u: goto label_1744f0;
        case 0x1744f4u: goto label_1744f4;
        case 0x1744f8u: goto label_1744f8;
        case 0x1744fcu: goto label_1744fc;
        case 0x174500u: goto label_174500;
        case 0x174504u: goto label_174504;
        case 0x174508u: goto label_174508;
        case 0x17450cu: goto label_17450c;
        case 0x174510u: goto label_174510;
        case 0x174514u: goto label_174514;
        case 0x174518u: goto label_174518;
        case 0x17451cu: goto label_17451c;
        case 0x174520u: goto label_174520;
        case 0x174524u: goto label_174524;
        case 0x174528u: goto label_174528;
        case 0x17452cu: goto label_17452c;
        case 0x174530u: goto label_174530;
        case 0x174534u: goto label_174534;
        case 0x174538u: goto label_174538;
        case 0x17453cu: goto label_17453c;
        default: break;
    }

    ctx->pc = 0x174418u;

label_174418:
    // 0x174418: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x174418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_17441c:
    // 0x17441c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x17441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_174420:
    // 0x174420: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x174420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_174424:
    // 0x174424: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x174424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174428:
    // 0x174428: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x174428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_17442c:
    // 0x17442c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x17442cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174430:
    // 0x174430: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x174430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_174434:
    // 0x174434: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x174434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_174438:
    // 0x174438: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x174438u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_17443c:
    // 0x17443c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x17443cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_174440:
    // 0x174440: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x174440u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174444:
    // 0x174444: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x174444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_174448:
    // 0x174448: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x174448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_17444c:
    // 0x17444c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17444cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_174450:
    // 0x174450: 0xc05c5f6  jal         func_1717D8
label_174454:
    if (ctx->pc == 0x174454u) {
        ctx->pc = 0x174454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174450u;
        // 0x174454: 0x26d50010  addiu       $s5, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174458u;
        goto label_174458;
    }
    ctx->pc = 0x174450u;
    SET_GPR_U32(ctx, 31, 0x174458u);
    ctx->pc = 0x174454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174450u;
    // 0x174454: 0x26d50010  addiu       $s5, $s6, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x174450u, 0x174458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174458u;
label_174458:
    // 0x174458: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x174458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_17445c:
    // 0x17445c: 0x245189f0  addiu       $s1, $v0, -0x7610
    ctx->pc = 0x17445cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937072));
label_174460:
    // 0x174460: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x174460u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_174464:
    // 0x174464: 0x5457001f  bnel        $v0, $s7, . + 4 + (0x1F << 2)
label_174468:
    if (ctx->pc == 0x174468u) {
        ctx->pc = 0x174468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174464u;
        // 0x174468: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17446Cu;
        goto label_17446c;
    }
    ctx->pc = 0x174464u;
    {
        const bool branch_taken_0x174464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x174464) {
            ctx->pc = 0x174468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174464u;
            // 0x174468: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1744E4u;
            goto label_1744e4;
        }
    }
    ctx->pc = 0x17446Cu;
label_17446c:
    // 0x17446c: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x17446cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_174470:
    // 0x174470: 0x24140080  addiu       $s4, $zero, 0x80
    ctx->pc = 0x174470u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_174474:
    // 0x174474: 0x1000000e  b           . + 4 + (0xE << 2)
label_174478:
    if (ctx->pc == 0x174478u) {
        ctx->pc = 0x174478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174474u;
        // 0x174478: 0x558021  addu        $s0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17447Cu;
        goto label_17447c;
    }
    ctx->pc = 0x174474u;
    {
        const bool branch_taken_0x174474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174474u;
        // 0x174478: 0x558021  addu        $s0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174474) {
            ctx->pc = 0x1744B0u;
            goto label_1744b0;
        }
    }
    ctx->pc = 0x17447Cu;
label_17447c:
    // 0x17447c: 0x0  nop
    ctx->pc = 0x17447cu;
    // NOP
label_174480:
    // 0x174480: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x174480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_174484:
    // 0x174484: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x174484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_174488:
    // 0x174488: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x174488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_17448c:
    // 0x17448c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x17448cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_174490:
    // 0x174490: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x174490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_174494:
    // 0x174494: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x174494u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_174498:
    // 0x174498: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x174498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_17449c:
    // 0x17449c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x17449cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1744a0:
    // 0x1744a0: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x1744a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1744a4:
    // 0x1744a4: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x1744a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1744a8:
    // 0x1744a8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x1744a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_1744ac:
    // 0x1744ac: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1744acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1744b0:
    // 0x1744b0: 0x1254000f  beq         $s2, $s4, . + 4 + (0xF << 2)
label_1744b4:
    if (ctx->pc == 0x1744B4u) {
        ctx->pc = 0x1744B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744B0u;
        // 0x1744b4: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744B8u;
        goto label_1744b8;
    }
    ctx->pc = 0x1744B0u;
    {
        const bool branch_taken_0x1744b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x1744B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744B0u;
        // 0x1744b4: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744b0) {
            ctx->pc = 0x1744F0u;
            goto label_1744f0;
        }
    }
    ctx->pc = 0x1744B8u;
label_1744b8:
    // 0x1744b8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1744b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1744bc:
    // 0x1744bc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x1744bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1744c0:
    // 0x1744c0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1744c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1744c4:
    // 0x1744c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1744c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1744c8:
    // 0x1744c8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1744c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1744cc:
    // 0x1744cc: 0x40f809  jalr        $v0
label_1744d0:
    if (ctx->pc == 0x1744D0u) {
        ctx->pc = 0x1744D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744CCu;
        // 0x1744d0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744D4u;
        goto label_1744d4;
    }
    ctx->pc = 0x1744CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1744D4u);
        ctx->pc = 0x1744D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744CCu;
        // 0x1744d0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1744CCu, 0x1744D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1744D4u;
label_1744d4:
    // 0x1744d4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1744d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1744d8:
    // 0x1744d8: 0x5460ffe9  bnel        $v1, $zero, . + 4 + (-0x17 << 2)
label_1744dc:
    if (ctx->pc == 0x1744DCu) {
        ctx->pc = 0x1744DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744D8u;
        // 0x1744dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744E0u;
        goto label_1744e0;
    }
    ctx->pc = 0x1744D8u;
    {
        const bool branch_taken_0x1744d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1744d8) {
            ctx->pc = 0x1744DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1744D8u;
            // 0x1744dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174480;
        }
    }
    ctx->pc = 0x1744E0u;
label_1744e0:
    // 0x1744e0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1744e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1744e4:
    // 0x1744e4: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x1744e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
label_1744e8:
    // 0x1744e8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_1744ec:
    if (ctx->pc == 0x1744ECu) {
        ctx->pc = 0x1744ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744E8u;
        // 0x1744ec: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744F0u;
        goto label_1744f0;
    }
    ctx->pc = 0x1744E8u;
    {
        const bool branch_taken_0x1744e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1744ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744E8u;
        // 0x1744ec: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744e8) {
            ctx->pc = 0x174460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174460;
        }
    }
    ctx->pc = 0x1744F0u;
label_1744f0:
    // 0x1744f0: 0xc05c5fc  jal         func_1717F0
label_1744f4:
    if (ctx->pc == 0x1744F4u) {
        ctx->pc = 0x1744F8u;
        goto label_1744f8;
    }
    ctx->pc = 0x1744F0u;
    SET_GPR_U32(ctx, 31, 0x1744F8u);
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x1744F0u, 0x1744F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1744F8u;
label_1744f8:
    // 0x1744f8: 0xaed20000  sw          $s2, 0x0($s6)
    ctx->pc = 0x1744f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 18));
label_1744fc:
    // 0x1744fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1744fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_174500:
    // 0x174500: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x174500u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_174504:
    // 0x174504: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x174504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_174508:
    // 0x174508: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x174508u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_17450c:
    // 0x17450c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x17450cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_174510:
    // 0x174510: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x174510u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_174514:
    // 0x174514: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x174514u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_174518:
    // 0x174518: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x174518u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_17451c:
    // 0x17451c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17451cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_174520:
    // 0x174520: 0x3e00008  jr          $ra
label_174524:
    if (ctx->pc == 0x174524u) {
        ctx->pc = 0x174524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174520u;
        // 0x174524: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174528u;
        goto label_174528;
    }
    ctx->pc = 0x174520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174520u;
        // 0x174524: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174528u;
label_174528:
    // 0x174528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17452c:
    // 0x17452c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17452cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_174530:
    // 0x174530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174534:
    // 0x174534: 0x805a74c  j           func_169D30
label_174538:
    if (ctx->pc == 0x174538u) {
        ctx->pc = 0x174538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174534u;
        // 0x174538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17453Cu;
        goto label_17453c;
    }
    ctx->pc = 0x174534u;
    ctx->pc = 0x174538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174534u;
    // 0x174538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169D30u;
    sub_00169D30_0x169d30(rdram, ctx, runtime); return;
    ctx->pc = 0x17453Cu;
label_17453c:
    // 0x17453c: 0x0  nop
    ctx->pc = 0x17453cu;
    // NOP
    ctx->pc = 0x174540u;
}
