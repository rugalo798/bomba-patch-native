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

// Function: sub_00102798
// Address: 0x102798 - 0x102a80
void sub_00102798_0x102798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102798_0x102798");
#endif

    switch (ctx->pc) {
        case 0x1027a8u: goto label_1027a8;
        case 0x1027c4u: goto label_1027c4;
        case 0x102918u: goto label_102918;
        case 0x102934u: goto label_102934;
        default: break;
    }

    ctx->pc = 0x102798u;

    // 0x102798: 0x4842d000  cfc2.ni     $v0, $vi26
    ctx->pc = 0x102798u;
    SET_GPR_U32(ctx, 2, ctx->vu0_tpc >> 3);
    // 0x10279c: 0x3e00008  jr          $ra
    ctx->pc = 0x10279Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1027A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10279Cu;
        // 0x1027a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10279Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1027A4u;
    // 0x1027a4: 0x0  nop
    ctx->pc = 0x1027a4u;
    // NOP
label_1027a8:
    // 0x1027a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1027a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1027ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1027acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1027b0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1027b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1027b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1027b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1027b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1027bc: 0xc04097a  jal         func_1025E8
    ctx->pc = 0x1027BCu;
    SET_GPR_U32(ctx, 31, 0x1027C4u);
    ctx->pc = 0x1027C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027BCu;
    // 0x1027c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1025E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1025E8u, 0x1027BCu, 0x1027C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027C4u;
label_1027c4:
    // 0x1027c4: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1027C4u;
    {
        const bool branch_taken_0x1027c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1027C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027C4u;
        // 0x1027c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1027c4) {
            ctx->pc = 0x102900u;
            goto label_102900;
        }
    }
    ctx->pc = 0x1027CCu;
    // 0x1027cc: 0xfa200000  sqc2        $vf0, 0x0($s1)
    ctx->pc = 0x1027ccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x1027d0: 0xfa210010  sqc2        $vf1, 0x10($s1)
    ctx->pc = 0x1027d0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1027d4: 0xfa220020  sqc2        $vf2, 0x20($s1)
    ctx->pc = 0x1027d4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1027d8: 0xfa230030  sqc2        $vf3, 0x30($s1)
    ctx->pc = 0x1027d8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1027dc: 0xfa240040  sqc2        $vf4, 0x40($s1)
    ctx->pc = 0x1027dcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1027e0: 0xfa250050  sqc2        $vf5, 0x50($s1)
    ctx->pc = 0x1027e0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1027e4: 0xfa260060  sqc2        $vf6, 0x60($s1)
    ctx->pc = 0x1027e4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1027e8: 0xfa270070  sqc2        $vf7, 0x70($s1)
    ctx->pc = 0x1027e8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1027ec: 0xfa280080  sqc2        $vf8, 0x80($s1)
    ctx->pc = 0x1027ecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 128), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1027f0: 0xfa290090  sqc2        $vf9, 0x90($s1)
    ctx->pc = 0x1027f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 144), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x1027f4: 0xfa2a00a0  sqc2        $vf10, 0xA0($s1)
    ctx->pc = 0x1027f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 160), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x1027f8: 0xfa2b00b0  sqc2        $vf11, 0xB0($s1)
    ctx->pc = 0x1027f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 176), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x1027fc: 0xfa2c00c0  sqc2        $vf12, 0xC0($s1)
    ctx->pc = 0x1027fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 192), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x102800: 0xfa2d00d0  sqc2        $vf13, 0xD0($s1)
    ctx->pc = 0x102800u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 208), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x102804: 0xfa2e00e0  sqc2        $vf14, 0xE0($s1)
    ctx->pc = 0x102804u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 224), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x102808: 0xfa2f00f0  sqc2        $vf15, 0xF0($s1)
    ctx->pc = 0x102808u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 240), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x10280c: 0xfa300100  sqc2        $vf16, 0x100($s1)
    ctx->pc = 0x10280cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 256), _mm_castps_si128(ctx->vu0_vf[16]));
    // 0x102810: 0xfa310110  sqc2        $vf17, 0x110($s1)
    ctx->pc = 0x102810u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 272), _mm_castps_si128(ctx->vu0_vf[17]));
    // 0x102814: 0xfa320120  sqc2        $vf18, 0x120($s1)
    ctx->pc = 0x102814u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 288), _mm_castps_si128(ctx->vu0_vf[18]));
    // 0x102818: 0xfa330130  sqc2        $vf19, 0x130($s1)
    ctx->pc = 0x102818u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 304), _mm_castps_si128(ctx->vu0_vf[19]));
    // 0x10281c: 0xfa340140  sqc2        $vf20, 0x140($s1)
    ctx->pc = 0x10281cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 320), _mm_castps_si128(ctx->vu0_vf[20]));
    // 0x102820: 0xfa350150  sqc2        $vf21, 0x150($s1)
    ctx->pc = 0x102820u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 336), _mm_castps_si128(ctx->vu0_vf[21]));
    // 0x102824: 0xfa360160  sqc2        $vf22, 0x160($s1)
    ctx->pc = 0x102824u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 352), _mm_castps_si128(ctx->vu0_vf[22]));
    // 0x102828: 0xfa370170  sqc2        $vf23, 0x170($s1)
    ctx->pc = 0x102828u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 368), _mm_castps_si128(ctx->vu0_vf[23]));
    // 0x10282c: 0xfa380180  sqc2        $vf24, 0x180($s1)
    ctx->pc = 0x10282cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 384), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x102830: 0xfa390190  sqc2        $vf25, 0x190($s1)
    ctx->pc = 0x102830u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 400), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x102834: 0xfa3a01a0  sqc2        $vf26, 0x1A0($s1)
    ctx->pc = 0x102834u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 416), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x102838: 0xfa3b01b0  sqc2        $vf27, 0x1B0($s1)
    ctx->pc = 0x102838u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 432), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x10283c: 0xfa3c01c0  sqc2        $vf28, 0x1C0($s1)
    ctx->pc = 0x10283cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 448), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x102840: 0xfa3d01d0  sqc2        $vf29, 0x1D0($s1)
    ctx->pc = 0x102840u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 464), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x102844: 0xfa3e01e0  sqc2        $vf30, 0x1E0($s1)
    ctx->pc = 0x102844u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 480), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x102848: 0xfa3f01f0  sqc2        $vf31, 0x1F0($s1)
    ctx->pc = 0x102848u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 496), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x10284c: 0x48428000  cfc2.ni     $v0, $vi16
    ctx->pc = 0x10284cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_status);
    // 0x102850: 0xae020200  sw          $v0, 0x200($s0)
    ctx->pc = 0x102850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 2));
    // 0x102854: 0x48428800  cfc2.ni     $v0, $vi17
    ctx->pc = 0x102854u;
    SET_GPR_U32(ctx, 2, ctx->vu0_mac_flags);
    // 0x102858: 0xae020204  sw          $v0, 0x204($s0)
    ctx->pc = 0x102858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 2));
    // 0x10285c: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x10285cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x102860: 0xae020208  sw          $v0, 0x208($s0)
    ctx->pc = 0x102860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 2));
    // 0x102864: 0x4842a000  cfc2.ni     $v0, $vi20
    ctx->pc = 0x102864u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(ctx->vu0_r))));
    // 0x102868: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x102868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x10286c: 0x4842a800  cfc2.ni     $v0, $vi21
    ctx->pc = 0x10286cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_i, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x102870: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x102870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x102874: 0x4842b000  cfc2.ni     $v0, $vi22
    ctx->pc = 0x102874u;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x102878: 0xae020214  sw          $v0, 0x214($s0)
    ctx->pc = 0x102878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 2));
    // 0x10287c: 0x48420000  cfc2.ni     $v0, $vi0
    ctx->pc = 0x10287cu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[0]));
    // 0x102880: 0xa6020218  sh          $v0, 0x218($s0)
    ctx->pc = 0x102880u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 536), (uint16_t)GPR_U32(ctx, 2));
    // 0x102884: 0x48420800  cfc2.ni     $v0, $vi1
    ctx->pc = 0x102884u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[1]));
    // 0x102888: 0xa602021a  sh          $v0, 0x21A($s0)
    ctx->pc = 0x102888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 538), (uint16_t)GPR_U32(ctx, 2));
    // 0x10288c: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x10288cu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[2]));
    // 0x102890: 0xa602021c  sh          $v0, 0x21C($s0)
    ctx->pc = 0x102890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 540), (uint16_t)GPR_U32(ctx, 2));
    // 0x102894: 0x48421800  cfc2.ni     $v0, $vi3
    ctx->pc = 0x102894u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[3]));
    // 0x102898: 0xa602021e  sh          $v0, 0x21E($s0)
    ctx->pc = 0x102898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 542), (uint16_t)GPR_U32(ctx, 2));
    // 0x10289c: 0x48422000  cfc2.ni     $v0, $vi4
    ctx->pc = 0x10289cu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[4]));
    // 0x1028a0: 0xa6020220  sh          $v0, 0x220($s0)
    ctx->pc = 0x1028a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 544), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028a4: 0x48422800  cfc2.ni     $v0, $vi5
    ctx->pc = 0x1028a4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[5]));
    // 0x1028a8: 0xa6020222  sh          $v0, 0x222($s0)
    ctx->pc = 0x1028a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 546), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028ac: 0x48423000  cfc2.ni     $v0, $vi6
    ctx->pc = 0x1028acu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[6]));
    // 0x1028b0: 0xa6020224  sh          $v0, 0x224($s0)
    ctx->pc = 0x1028b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 548), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028b4: 0x48423800  cfc2.ni     $v0, $vi7
    ctx->pc = 0x1028b4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[7]));
    // 0x1028b8: 0xa6020226  sh          $v0, 0x226($s0)
    ctx->pc = 0x1028b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 550), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028bc: 0x48424000  cfc2.ni     $v0, $vi8
    ctx->pc = 0x1028bcu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[8]));
    // 0x1028c0: 0xa6020228  sh          $v0, 0x228($s0)
    ctx->pc = 0x1028c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 552), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028c4: 0x48424800  cfc2.ni     $v0, $vi9
    ctx->pc = 0x1028c4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[9]));
    // 0x1028c8: 0xa602022a  sh          $v0, 0x22A($s0)
    ctx->pc = 0x1028c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 554), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028cc: 0x48425000  cfc2.ni     $v0, $vi10
    ctx->pc = 0x1028ccu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[10]));
    // 0x1028d0: 0xa602022c  sh          $v0, 0x22C($s0)
    ctx->pc = 0x1028d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 556), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028d4: 0x48425800  cfc2.ni     $v0, $vi11
    ctx->pc = 0x1028d4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[11]));
    // 0x1028d8: 0xa602022e  sh          $v0, 0x22E($s0)
    ctx->pc = 0x1028d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 558), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028dc: 0x48426000  cfc2.ni     $v0, $vi12
    ctx->pc = 0x1028dcu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[12]));
    // 0x1028e0: 0xa6020230  sh          $v0, 0x230($s0)
    ctx->pc = 0x1028e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 560), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028e4: 0x48426800  cfc2.ni     $v0, $vi13
    ctx->pc = 0x1028e4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[13]));
    // 0x1028e8: 0xa6020232  sh          $v0, 0x232($s0)
    ctx->pc = 0x1028e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 562), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028ec: 0x48427000  cfc2.ni     $v0, $vi14
    ctx->pc = 0x1028ecu;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[14]));
    // 0x1028f0: 0xa6020234  sh          $v0, 0x234($s0)
    ctx->pc = 0x1028f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 564), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028f4: 0x48427800  cfc2.ni     $v0, $vi15
    ctx->pc = 0x1028f4u;
    SET_GPR_U32(ctx, 2, static_cast<uint32_t>(ctx->vi[15]));
    // 0x1028f8: 0xa6020236  sh          $v0, 0x236($s0)
    ctx->pc = 0x1028f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 566), (uint16_t)GPR_U32(ctx, 2));
    // 0x1028fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1028fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102900:
    // 0x102900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102904: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102908: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10290c: 0x3e00008  jr          $ra
    ctx->pc = 0x10290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10290Cu;
        // 0x102910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10290Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102914u;
    // 0x102914: 0x0  nop
    ctx->pc = 0x102914u;
    // NOP
label_102918:
    // 0x102918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10291c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10291cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102920: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102928: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10292c: 0xc04097a  jal         func_1025E8
    ctx->pc = 0x10292Cu;
    SET_GPR_U32(ctx, 31, 0x102934u);
    ctx->pc = 0x102930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10292Cu;
    // 0x102930: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1025E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1025E8u, 0x10292Cu, 0x102934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102934u;
label_102934:
    // 0x102934: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x102934u;
    {
        const bool branch_taken_0x102934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102934u;
        // 0x102938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102934) {
            ctx->pc = 0x102A68u;
            goto label_102a68;
        }
    }
    ctx->pc = 0x10293Cu;
    // 0x10293c: 0xda200000  lqc2        $vf0, 0x0($s1)
    ctx->pc = 0x10293cu;
    ctx->vu0_vf[0] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x102940: 0xda210010  lqc2        $vf1, 0x10($s1)
    ctx->pc = 0x102940u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x102944: 0xda220020  lqc2        $vf2, 0x20($s1)
    ctx->pc = 0x102944u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x102948: 0xda230030  lqc2        $vf3, 0x30($s1)
    ctx->pc = 0x102948u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x10294c: 0xda240040  lqc2        $vf4, 0x40($s1)
    ctx->pc = 0x10294cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x102950: 0xda250050  lqc2        $vf5, 0x50($s1)
    ctx->pc = 0x102950u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x102954: 0xda260060  lqc2        $vf6, 0x60($s1)
    ctx->pc = 0x102954u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x102958: 0xda270070  lqc2        $vf7, 0x70($s1)
    ctx->pc = 0x102958u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x10295c: 0xda280080  lqc2        $vf8, 0x80($s1)
    ctx->pc = 0x10295cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x102960: 0xda290090  lqc2        $vf9, 0x90($s1)
    ctx->pc = 0x102960u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x102964: 0xda2a00a0  lqc2        $vf10, 0xA0($s1)
    ctx->pc = 0x102964u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x102968: 0xda2b00b0  lqc2        $vf11, 0xB0($s1)
    ctx->pc = 0x102968u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x10296c: 0xda2c00c0  lqc2        $vf12, 0xC0($s1)
    ctx->pc = 0x10296cu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x102970: 0xda2d00d0  lqc2        $vf13, 0xD0($s1)
    ctx->pc = 0x102970u;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x102974: 0xda2e00e0  lqc2        $vf14, 0xE0($s1)
    ctx->pc = 0x102974u;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x102978: 0xda2f00f0  lqc2        $vf15, 0xF0($s1)
    ctx->pc = 0x102978u;
    ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x10297c: 0xda300100  lqc2        $vf16, 0x100($s1)
    ctx->pc = 0x10297cu;
    ctx->vu0_vf[16] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x102980: 0xda310110  lqc2        $vf17, 0x110($s1)
    ctx->pc = 0x102980u;
    ctx->vu0_vf[17] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x102984: 0xda320120  lqc2        $vf18, 0x120($s1)
    ctx->pc = 0x102984u;
    ctx->vu0_vf[18] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x102988: 0xda330130  lqc2        $vf19, 0x130($s1)
    ctx->pc = 0x102988u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x10298c: 0xda340140  lqc2        $vf20, 0x140($s1)
    ctx->pc = 0x10298cu;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x102990: 0xda350150  lqc2        $vf21, 0x150($s1)
    ctx->pc = 0x102990u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x102994: 0xda360160  lqc2        $vf22, 0x160($s1)
    ctx->pc = 0x102994u;
    ctx->vu0_vf[22] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x102998: 0xda370170  lqc2        $vf23, 0x170($s1)
    ctx->pc = 0x102998u;
    ctx->vu0_vf[23] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x10299c: 0xda380180  lqc2        $vf24, 0x180($s1)
    ctx->pc = 0x10299cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x1029a0: 0xda390190  lqc2        $vf25, 0x190($s1)
    ctx->pc = 0x1029a0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x1029a4: 0xda3a01a0  lqc2        $vf26, 0x1A0($s1)
    ctx->pc = 0x1029a4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 416)));
    // 0x1029a8: 0xda3b01b0  lqc2        $vf27, 0x1B0($s1)
    ctx->pc = 0x1029a8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x1029ac: 0xda3c01c0  lqc2        $vf28, 0x1C0($s1)
    ctx->pc = 0x1029acu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 448)));
    // 0x1029b0: 0xda3d01d0  lqc2        $vf29, 0x1D0($s1)
    ctx->pc = 0x1029b0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x1029b4: 0xda3e01e0  lqc2        $vf30, 0x1E0($s1)
    ctx->pc = 0x1029b4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 480)));
    // 0x1029b8: 0xda3f01f0  lqc2        $vf31, 0x1F0($s1)
    ctx->pc = 0x1029b8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 496)));
    // 0x1029bc: 0x8e020200  lw          $v0, 0x200($s0)
    ctx->pc = 0x1029bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 512)));
    // 0x1029c0: 0x48c28000  ctc2.ni     $v0, $vi16
    ctx->pc = 0x1029c0u;
    ctx->vu0_status = static_cast<uint16_t>(GPR_U32(ctx, 2) & 0xFFFFu);
    // 0x1029c4: 0x8e020208  lw          $v0, 0x208($s0)
    ctx->pc = 0x1029c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x1029c8: 0x48c29000  ctc2.ni     $v0, $vi18
    ctx->pc = 0x1029c8u;
    ctx->vu0_clip_flags = GPR_U32(ctx, 2) & 0x00FFFFFFu;
    // 0x1029cc: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x1029ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x1029d0: 0x48c2a000  ctc2.ni     $v0, $vi20
    ctx->pc = 0x1029d0u;
    ctx->vu0_r = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(GPR_U32(ctx, 2))));
    // 0x1029d4: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x1029d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1029d8: 0x48c2a800  ctc2.ni     $v0, $vi21
    ctx->pc = 0x1029d8u;
    { uint32_t tmp = GPR_U32(ctx, 2); std::memcpy(&ctx->vu0_i, &tmp, sizeof(tmp)); }
    // 0x1029dc: 0x8e020214  lw          $v0, 0x214($s0)
    ctx->pc = 0x1029dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1029e0: 0x48c2b000  ctc2.ni     $v0, $vi22
    ctx->pc = 0x1029e0u;
    { uint32_t tmp = GPR_U32(ctx, 2); std::memcpy(&ctx->vu0_q, &tmp, sizeof(tmp)); }
    // 0x1029e4: 0x96020218  lhu         $v0, 0x218($s0)
    ctx->pc = 0x1029e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 536)));
    // 0x1029e8: 0x48c20000  ctc2.ni     $v0, $vi0
    ctx->pc = 0x1029e8u;
    // CTC2 write to VI0 ignored
    // 0x1029ec: 0x9602021a  lhu         $v0, 0x21A($s0)
    ctx->pc = 0x1029ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 538)));
    // 0x1029f0: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->pc = 0x1029f0u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x1029f4: 0x9602021c  lhu         $v0, 0x21C($s0)
    ctx->pc = 0x1029f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x1029f8: 0x48c21000  ctc2.ni     $v0, $vi2
    ctx->pc = 0x1029f8u;
    ctx->vi[2] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x1029fc: 0x9602021e  lhu         $v0, 0x21E($s0)
    ctx->pc = 0x1029fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 542)));
    // 0x102a00: 0x48c21800  ctc2.ni     $v0, $vi3
    ctx->pc = 0x102a00u;
    ctx->vi[3] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a04: 0x96020220  lhu         $v0, 0x220($s0)
    ctx->pc = 0x102a04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x102a08: 0x48c22000  ctc2.ni     $v0, $vi4
    ctx->pc = 0x102a08u;
    ctx->vi[4] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a0c: 0x96020222  lhu         $v0, 0x222($s0)
    ctx->pc = 0x102a0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 546)));
    // 0x102a10: 0x48c22800  ctc2.ni     $v0, $vi5
    ctx->pc = 0x102a10u;
    ctx->vi[5] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a14: 0x96020224  lhu         $v0, 0x224($s0)
    ctx->pc = 0x102a14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 548)));
    // 0x102a18: 0x48c23000  ctc2.ni     $v0, $vi6
    ctx->pc = 0x102a18u;
    ctx->vi[6] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a1c: 0x96020226  lhu         $v0, 0x226($s0)
    ctx->pc = 0x102a1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 550)));
    // 0x102a20: 0x48c23800  ctc2.ni     $v0, $vi7
    ctx->pc = 0x102a20u;
    ctx->vi[7] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a24: 0x96020228  lhu         $v0, 0x228($s0)
    ctx->pc = 0x102a24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 552)));
    // 0x102a28: 0x48c24000  ctc2.ni     $v0, $vi8
    ctx->pc = 0x102a28u;
    ctx->vi[8] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a2c: 0x9602022a  lhu         $v0, 0x22A($s0)
    ctx->pc = 0x102a2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 554)));
    // 0x102a30: 0x48c24800  ctc2.ni     $v0, $vi9
    ctx->pc = 0x102a30u;
    ctx->vi[9] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a34: 0x9602022c  lhu         $v0, 0x22C($s0)
    ctx->pc = 0x102a34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x102a38: 0x48c25000  ctc2.ni     $v0, $vi10
    ctx->pc = 0x102a38u;
    ctx->vi[10] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a3c: 0x9602022e  lhu         $v0, 0x22E($s0)
    ctx->pc = 0x102a3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 558)));
    // 0x102a40: 0x48c25800  ctc2.ni     $v0, $vi11
    ctx->pc = 0x102a40u;
    ctx->vi[11] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a44: 0x96020230  lhu         $v0, 0x230($s0)
    ctx->pc = 0x102a44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x102a48: 0x48c26000  ctc2.ni     $v0, $vi12
    ctx->pc = 0x102a48u;
    ctx->vi[12] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a4c: 0x96020232  lhu         $v0, 0x232($s0)
    ctx->pc = 0x102a4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 562)));
    // 0x102a50: 0x48c26800  ctc2.ni     $v0, $vi13
    ctx->pc = 0x102a50u;
    ctx->vi[13] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a54: 0x96020234  lhu         $v0, 0x234($s0)
    ctx->pc = 0x102a54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 564)));
    // 0x102a58: 0x48c27000  ctc2.ni     $v0, $vi14
    ctx->pc = 0x102a58u;
    ctx->vi[14] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a5c: 0x96020236  lhu         $v0, 0x236($s0)
    ctx->pc = 0x102a5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 566)));
    // 0x102a60: 0x48c27800  ctc2.ni     $v0, $vi15
    ctx->pc = 0x102a60u;
    ctx->vi[15] = static_cast<uint16_t>(GPR_U32(ctx, 2));
    // 0x102a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102a68:
    // 0x102a68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102a6c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102a6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102a70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102a70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102a74: 0x3e00008  jr          $ra
    ctx->pc = 0x102A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A74u;
        // 0x102a78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102A7Cu;
    // 0x102a7c: 0x0  nop
    ctx->pc = 0x102a7cu;
    // NOP
    ctx->pc = 0x102a80u;
}
