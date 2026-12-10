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

// Function: sub_001640C0
// Address: 0x1640c0 - 0x1643a8
void sub_001640C0_0x1640c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001640C0_0x1640c0");
#endif

    switch (ctx->pc) {
        case 0x1640c0u: goto label_1640c0;
        case 0x1640c4u: goto label_1640c4;
        case 0x1640c8u: goto label_1640c8;
        case 0x1640ccu: goto label_1640cc;
        case 0x1640d0u: goto label_1640d0;
        case 0x1640d4u: goto label_1640d4;
        case 0x1640d8u: goto label_1640d8;
        case 0x1640dcu: goto label_1640dc;
        case 0x1640e0u: goto label_1640e0;
        case 0x1640e4u: goto label_1640e4;
        case 0x1640e8u: goto label_1640e8;
        case 0x1640ecu: goto label_1640ec;
        case 0x1640f0u: goto label_1640f0;
        case 0x1640f4u: goto label_1640f4;
        case 0x1640f8u: goto label_1640f8;
        case 0x1640fcu: goto label_1640fc;
        case 0x164100u: goto label_164100;
        case 0x164104u: goto label_164104;
        case 0x164108u: goto label_164108;
        case 0x16410cu: goto label_16410c;
        case 0x164110u: goto label_164110;
        case 0x164114u: goto label_164114;
        case 0x164118u: goto label_164118;
        case 0x16411cu: goto label_16411c;
        case 0x164120u: goto label_164120;
        case 0x164124u: goto label_164124;
        case 0x164128u: goto label_164128;
        case 0x16412cu: goto label_16412c;
        case 0x164130u: goto label_164130;
        case 0x164134u: goto label_164134;
        case 0x164138u: goto label_164138;
        case 0x16413cu: goto label_16413c;
        case 0x164140u: goto label_164140;
        case 0x164144u: goto label_164144;
        case 0x164148u: goto label_164148;
        case 0x16414cu: goto label_16414c;
        case 0x164150u: goto label_164150;
        case 0x164154u: goto label_164154;
        case 0x164158u: goto label_164158;
        case 0x16415cu: goto label_16415c;
        case 0x164160u: goto label_164160;
        case 0x164164u: goto label_164164;
        case 0x164168u: goto label_164168;
        case 0x16416cu: goto label_16416c;
        case 0x164170u: goto label_164170;
        case 0x164174u: goto label_164174;
        case 0x164178u: goto label_164178;
        case 0x16417cu: goto label_16417c;
        case 0x164180u: goto label_164180;
        case 0x164184u: goto label_164184;
        case 0x164188u: goto label_164188;
        case 0x16418cu: goto label_16418c;
        case 0x164190u: goto label_164190;
        case 0x164194u: goto label_164194;
        case 0x164198u: goto label_164198;
        case 0x16419cu: goto label_16419c;
        case 0x1641a0u: goto label_1641a0;
        case 0x1641a4u: goto label_1641a4;
        case 0x1641a8u: goto label_1641a8;
        case 0x1641acu: goto label_1641ac;
        case 0x1641b0u: goto label_1641b0;
        case 0x1641b4u: goto label_1641b4;
        case 0x1641b8u: goto label_1641b8;
        case 0x1641bcu: goto label_1641bc;
        case 0x1641c0u: goto label_1641c0;
        case 0x1641c4u: goto label_1641c4;
        case 0x1641c8u: goto label_1641c8;
        case 0x1641ccu: goto label_1641cc;
        case 0x1641d0u: goto label_1641d0;
        case 0x1641d4u: goto label_1641d4;
        case 0x1641d8u: goto label_1641d8;
        case 0x1641dcu: goto label_1641dc;
        case 0x1641e0u: goto label_1641e0;
        case 0x1641e4u: goto label_1641e4;
        case 0x1641e8u: goto label_1641e8;
        case 0x1641ecu: goto label_1641ec;
        case 0x1641f0u: goto label_1641f0;
        case 0x1641f4u: goto label_1641f4;
        case 0x1641f8u: goto label_1641f8;
        case 0x1641fcu: goto label_1641fc;
        case 0x164200u: goto label_164200;
        case 0x164204u: goto label_164204;
        case 0x164208u: goto label_164208;
        case 0x16420cu: goto label_16420c;
        case 0x164210u: goto label_164210;
        case 0x164214u: goto label_164214;
        case 0x164218u: goto label_164218;
        case 0x16421cu: goto label_16421c;
        case 0x164220u: goto label_164220;
        case 0x164224u: goto label_164224;
        case 0x164228u: goto label_164228;
        case 0x16422cu: goto label_16422c;
        case 0x164230u: goto label_164230;
        case 0x164234u: goto label_164234;
        case 0x164238u: goto label_164238;
        case 0x16423cu: goto label_16423c;
        case 0x164240u: goto label_164240;
        case 0x164244u: goto label_164244;
        case 0x164248u: goto label_164248;
        case 0x16424cu: goto label_16424c;
        case 0x164250u: goto label_164250;
        case 0x164254u: goto label_164254;
        case 0x164258u: goto label_164258;
        case 0x16425cu: goto label_16425c;
        case 0x164260u: goto label_164260;
        case 0x164264u: goto label_164264;
        case 0x164268u: goto label_164268;
        case 0x16426cu: goto label_16426c;
        case 0x164270u: goto label_164270;
        case 0x164274u: goto label_164274;
        case 0x164278u: goto label_164278;
        case 0x16427cu: goto label_16427c;
        case 0x164280u: goto label_164280;
        case 0x164284u: goto label_164284;
        case 0x164288u: goto label_164288;
        case 0x16428cu: goto label_16428c;
        case 0x164290u: goto label_164290;
        case 0x164294u: goto label_164294;
        case 0x164298u: goto label_164298;
        case 0x16429cu: goto label_16429c;
        case 0x1642a0u: goto label_1642a0;
        case 0x1642a4u: goto label_1642a4;
        case 0x1642a8u: goto label_1642a8;
        case 0x1642acu: goto label_1642ac;
        case 0x1642b0u: goto label_1642b0;
        case 0x1642b4u: goto label_1642b4;
        case 0x1642b8u: goto label_1642b8;
        case 0x1642bcu: goto label_1642bc;
        case 0x1642c0u: goto label_1642c0;
        case 0x1642c4u: goto label_1642c4;
        case 0x1642c8u: goto label_1642c8;
        case 0x1642ccu: goto label_1642cc;
        case 0x1642d0u: goto label_1642d0;
        case 0x1642d4u: goto label_1642d4;
        case 0x1642d8u: goto label_1642d8;
        case 0x1642dcu: goto label_1642dc;
        case 0x1642e0u: goto label_1642e0;
        case 0x1642e4u: goto label_1642e4;
        case 0x1642e8u: goto label_1642e8;
        case 0x1642ecu: goto label_1642ec;
        case 0x1642f0u: goto label_1642f0;
        case 0x1642f4u: goto label_1642f4;
        case 0x1642f8u: goto label_1642f8;
        case 0x1642fcu: goto label_1642fc;
        case 0x164300u: goto label_164300;
        case 0x164304u: goto label_164304;
        case 0x164308u: goto label_164308;
        case 0x16430cu: goto label_16430c;
        case 0x164310u: goto label_164310;
        case 0x164314u: goto label_164314;
        case 0x164318u: goto label_164318;
        case 0x16431cu: goto label_16431c;
        case 0x164320u: goto label_164320;
        case 0x164324u: goto label_164324;
        case 0x164328u: goto label_164328;
        case 0x16432cu: goto label_16432c;
        case 0x164330u: goto label_164330;
        case 0x164334u: goto label_164334;
        case 0x164338u: goto label_164338;
        case 0x16433cu: goto label_16433c;
        case 0x164340u: goto label_164340;
        case 0x164344u: goto label_164344;
        case 0x164348u: goto label_164348;
        case 0x16434cu: goto label_16434c;
        case 0x164350u: goto label_164350;
        case 0x164354u: goto label_164354;
        case 0x164358u: goto label_164358;
        case 0x16435cu: goto label_16435c;
        case 0x164360u: goto label_164360;
        case 0x164364u: goto label_164364;
        case 0x164368u: goto label_164368;
        case 0x16436cu: goto label_16436c;
        case 0x164370u: goto label_164370;
        case 0x164374u: goto label_164374;
        case 0x164378u: goto label_164378;
        case 0x16437cu: goto label_16437c;
        case 0x164380u: goto label_164380;
        case 0x164384u: goto label_164384;
        case 0x164388u: goto label_164388;
        case 0x16438cu: goto label_16438c;
        case 0x164390u: goto label_164390;
        case 0x164394u: goto label_164394;
        case 0x164398u: goto label_164398;
        case 0x16439cu: goto label_16439c;
        case 0x1643a0u: goto label_1643a0;
        case 0x1643a4u: goto label_1643a4;
        default: break;
    }

    ctx->pc = 0x1640c0u;

label_1640c0:
    // 0x1640c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1640c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1640c4:
    // 0x1640c4: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1640c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_1640c8:
    // 0x1640c8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1640c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1640cc:
    // 0x1640cc: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1640ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_1640d0:
    // 0x1640d0: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1640d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_1640d4:
    // 0x1640d4: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1640d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_1640d8:
    // 0x1640d8: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1640d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_1640dc:
    // 0x1640dc: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1640dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_1640e0:
    // 0x1640e0: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1640e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_1640e4:
    // 0x1640e4: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1640e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_1640e8:
    // 0x1640e8: 0x82820098  lb          $v0, 0x98($s4)
    ctx->pc = 0x1640e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 152)));
label_1640ec:
    // 0x1640ec: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1640ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1640f0:
    // 0x1640f0: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
label_1640f4:
    if (ctx->pc == 0x1640F4u) {
        ctx->pc = 0x1640F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1640F0u;
        // 0x1640f4: 0x8e910014  lw          $s1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1640F8u;
        goto label_1640f8;
    }
    ctx->pc = 0x1640F0u;
    {
        const bool branch_taken_0x1640f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1640F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1640F0u;
        // 0x1640f4: 0x8e910014  lw          $s1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1640f0) {
            ctx->pc = 0x16437Cu;
            goto label_16437c;
        }
    }
    ctx->pc = 0x1640F8u;
label_1640f8:
    // 0x1640f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1640f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1640fc:
    // 0x1640fc: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x1640fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_164100:
    // 0x164100: 0xa7a00042  sh          $zero, 0x42($sp)
    ctx->pc = 0x164100u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 0));
label_164104:
    // 0x164104: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x164104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_164108:
    // 0x164108: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x164108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_16410c:
    // 0x16410c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16410cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164110:
    // 0x164110: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x164110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164114:
    // 0x164114: 0x60f809  jalr        $v1
label_164118:
    if (ctx->pc == 0x164118u) {
        ctx->pc = 0x164118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164114u;
        // 0x164118: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16411Cu;
        goto label_16411c;
    }
    ctx->pc = 0x164114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16411Cu);
        ctx->pc = 0x164118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164114u;
        // 0x164118: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164114u, 0x16411Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16411Cu;
label_16411c:
    // 0x16411c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x16411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164120:
    // 0x164120: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x164120u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_164124:
    // 0x164124: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x164124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_164128:
    // 0x164128: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x164128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_16412c:
    // 0x16412c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164130:
    // 0x164130: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x164130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164134:
    // 0x164134: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x164134u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_164138:
    // 0x164138: 0x60f809  jalr        $v1
label_16413c:
    if (ctx->pc == 0x16413Cu) {
        ctx->pc = 0x16413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164138u;
        // 0x16413c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164140u;
        goto label_164140;
    }
    ctx->pc = 0x164138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x164140u);
        ctx->pc = 0x16413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164138u;
        // 0x16413c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164138u, 0x164140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164140u;
label_164140:
    // 0x164140: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x164140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_164144:
    // 0x164144: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x164144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_164148:
    // 0x164148: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x164148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16414c:
    // 0x16414c: 0xc05576a  jal         func_155DA8
label_164150:
    if (ctx->pc == 0x164150u) {
        ctx->pc = 0x164150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16414Cu;
        // 0x164150: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164154u;
        goto label_164154;
    }
    ctx->pc = 0x16414Cu;
    SET_GPR_U32(ctx, 31, 0x164154u);
    ctx->pc = 0x164150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16414Cu;
    // 0x164150: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155DA8u, 0x16414Cu, 0x164154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164154u;
label_164154:
    // 0x164154: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_164158:
    if (ctx->pc == 0x164158u) {
        ctx->pc = 0x164158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164154u;
        // 0x164158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16415Cu;
        goto label_16415c;
    }
    ctx->pc = 0x164154u;
    {
        const bool branch_taken_0x164154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164154u;
        // 0x164158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164154) {
            ctx->pc = 0x1641A0u;
            goto label_1641a0;
        }
    }
    ctx->pc = 0x16415Cu;
label_16415c:
    // 0x16415c: 0xc058bfe  jal         func_162FF8
label_164160:
    if (ctx->pc == 0x164160u) {
        ctx->pc = 0x164160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16415Cu;
        // 0x164160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164164u;
        goto label_164164;
    }
    ctx->pc = 0x16415Cu;
    SET_GPR_U32(ctx, 31, 0x164164u);
    ctx->pc = 0x164160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16415Cu;
    // 0x164160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FF8u, 0x16415Cu, 0x164164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164164u;
label_164164:
    // 0x164164: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164168:
    // 0x164168: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16416c:
    // 0x16416c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16416cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164170:
    // 0x164170: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x164170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164174:
    // 0x164174: 0x40f809  jalr        $v0
label_164178:
    if (ctx->pc == 0x164178u) {
        ctx->pc = 0x164178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164174u;
        // 0x164178: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16417Cu;
        goto label_16417c;
    }
    ctx->pc = 0x164174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16417Cu);
        ctx->pc = 0x164178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164174u;
        // 0x164178: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164174u, 0x16417Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16417Cu;
label_16417c:
    // 0x16417c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x16417cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164180:
    // 0x164180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164184:
    // 0x164184: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x164184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164188:
    // 0x164188: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x164188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_16418c:
    // 0x16418c: 0x40f809  jalr        $v0
label_164190:
    if (ctx->pc == 0x164190u) {
        ctx->pc = 0x164190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16418Cu;
        // 0x164190: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164194u;
        goto label_164194;
    }
    ctx->pc = 0x16418Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164194u);
        ctx->pc = 0x164190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16418Cu;
        // 0x164190: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16418Cu, 0x164194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164194u;
label_164194:
    // 0x164194: 0x1000007a  b           . + 4 + (0x7A << 2)
label_164198:
    if (ctx->pc == 0x164198u) {
        ctx->pc = 0x164198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164194u;
        // 0x164198: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16419Cu;
        goto label_16419c;
    }
    ctx->pc = 0x164194u;
    {
        const bool branch_taken_0x164194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164194u;
        // 0x164198: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164194) {
            ctx->pc = 0x164380u;
            goto label_164380;
        }
    }
    ctx->pc = 0x16419Cu;
label_16419c:
    // 0x16419c: 0x0  nop
    ctx->pc = 0x16419cu;
    // NOP
label_1641a0:
    // 0x1641a0: 0x87b00040  lh          $s0, 0x40($sp)
    ctx->pc = 0x1641a0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
label_1641a4:
    // 0x1641a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1641a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1641a8:
    // 0x1641a8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1641a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1641ac:
    // 0x1641ac: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1641acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1641b0:
    // 0x1641b0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1641b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1641b4:
    // 0x1641b4: 0xc055502  jal         func_155408
label_1641b8:
    if (ctx->pc == 0x1641B8u) {
        ctx->pc = 0x1641B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641B4u;
        // 0x1641b8: 0xb02823  subu        $a1, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1641BCu;
        goto label_1641bc;
    }
    ctx->pc = 0x1641B4u;
    SET_GPR_U32(ctx, 31, 0x1641BCu);
    ctx->pc = 0x1641B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641B4u;
    // 0x1641b8: 0xb02823  subu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155408u, 0x1641B4u, 0x1641BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641BCu;
label_1641bc:
    // 0x1641bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1641bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1641c0:
    // 0x1641c0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1641c4:
    if (ctx->pc == 0x1641C4u) {
        ctx->pc = 0x1641C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641C0u;
        // 0x1641c4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1641C8u;
        goto label_1641c8;
    }
    ctx->pc = 0x1641C0u;
    {
        const bool branch_taken_0x1641c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1641C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641C0u;
        // 0x1641c4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1641c0) {
            ctx->pc = 0x1641DCu;
            goto label_1641dc;
        }
    }
    ctx->pc = 0x1641C8u;
label_1641c8:
    // 0x1641c8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1641c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1641cc:
    // 0x1641cc: 0x27a60042  addiu       $a2, $sp, 0x42
    ctx->pc = 0x1641ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
label_1641d0:
    // 0x1641d0: 0xc055502  jal         func_155408
label_1641d4:
    if (ctx->pc == 0x1641D4u) {
        ctx->pc = 0x1641D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641D0u;
        // 0x1641d4: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1641D8u;
        goto label_1641d8;
    }
    ctx->pc = 0x1641D0u;
    SET_GPR_U32(ctx, 31, 0x1641D8u);
    ctx->pc = 0x1641D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641D0u;
    // 0x1641d4: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155408u, 0x1641D0u, 0x1641D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641D8u;
label_1641d8:
    // 0x1641d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1641d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1641dc:
    // 0x1641dc: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x1641dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
label_1641e0:
    // 0x1641e0: 0x87b60042  lh          $s6, 0x42($sp)
    ctx->pc = 0x1641e0u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
label_1641e4:
    // 0x1641e4: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
label_1641e8:
    if (ctx->pc == 0x1641E8u) {
        ctx->pc = 0x1641E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641E4u;
        // 0x1641e8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1641ECu;
        goto label_1641ec;
    }
    ctx->pc = 0x1641E4u;
    {
        const bool branch_taken_0x1641e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1641E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641E4u;
        // 0x1641e8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1641e4) {
            ctx->pc = 0x164228u;
            goto label_164228;
        }
    }
    ctx->pc = 0x1641ECu;
label_1641ec:
    // 0x1641ec: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
label_1641f0:
    if (ctx->pc == 0x1641F0u) {
        ctx->pc = 0x1641F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641ECu;
        // 0x1641f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1641F4u;
        goto label_1641f4;
    }
    ctx->pc = 0x1641ECu;
    {
        const bool branch_taken_0x1641ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1641F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641ECu;
        // 0x1641f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1641ec) {
            ctx->pc = 0x164290u;
            goto label_164290;
        }
    }
    ctx->pc = 0x1641F4u;
label_1641f4:
    // 0x1641f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1641f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1641f8:
    // 0x1641f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1641f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1641fc:
    // 0x1641fc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1641fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164200:
    // 0x164200: 0x40f809  jalr        $v0
label_164204:
    if (ctx->pc == 0x164204u) {
        ctx->pc = 0x164204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164200u;
        // 0x164204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164208u;
        goto label_164208;
    }
    ctx->pc = 0x164200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164208u);
        ctx->pc = 0x164204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164200u;
        // 0x164204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164200u, 0x164208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164208u;
label_164208:
    // 0x164208: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16420c:
    // 0x16420c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16420cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164210:
    // 0x164210: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x164210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164214:
    // 0x164214: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x164214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164218:
    // 0x164218: 0x40f809  jalr        $v0
label_16421c:
    if (ctx->pc == 0x16421Cu) {
        ctx->pc = 0x16421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164218u;
        // 0x16421c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164220u;
        goto label_164220;
    }
    ctx->pc = 0x164218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164220u);
        ctx->pc = 0x16421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164218u;
        // 0x16421c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164218u, 0x164220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164220u;
label_164220:
    // 0x164220: 0x10000044  b           . + 4 + (0x44 << 2)
label_164224:
    if (ctx->pc == 0x164224u) {
        ctx->pc = 0x164224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164220u;
        // 0x164224: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164228u;
        goto label_164228;
    }
    ctx->pc = 0x164220u;
    {
        const bool branch_taken_0x164220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164220u;
        // 0x164224: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164220) {
            ctx->pc = 0x164334u;
            goto label_164334;
        }
    }
    ctx->pc = 0x164228u;
label_164228:
    // 0x164228: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16422c:
    // 0x16422c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x16422cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_164230:
    // 0x164230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164234:
    // 0x164234: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x164234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164238:
    // 0x164238: 0x40f809  jalr        $v0
label_16423c:
    if (ctx->pc == 0x16423Cu) {
        ctx->pc = 0x16423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164238u;
        // 0x16423c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164240u;
        goto label_164240;
    }
    ctx->pc = 0x164238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164240u);
        ctx->pc = 0x16423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164238u;
        // 0x16423c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164238u, 0x164240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164240u;
label_164240:
    // 0x164240: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x164240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_164244:
    // 0x164244: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x164244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_164248:
    // 0x164248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x164248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16424c:
    // 0x16424c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x16424cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_164250:
    // 0x164250: 0xc05cf10  jal         func_173C40
label_164254:
    if (ctx->pc == 0x164254u) {
        ctx->pc = 0x164254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164250u;
        // 0x164254: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164258u;
        goto label_164258;
    }
    ctx->pc = 0x164250u;
    SET_GPR_U32(ctx, 31, 0x164258u);
    ctx->pc = 0x164254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164250u;
    // 0x164254: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x164250u, 0x164258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164258u;
label_164258:
    // 0x164258: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16425c:
    // 0x16425c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164260:
    // 0x164260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x164260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164264:
    // 0x164264: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x164264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_164268:
    // 0x164268: 0x40f809  jalr        $v0
label_16426c:
    if (ctx->pc == 0x16426Cu) {
        ctx->pc = 0x16426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164268u;
        // 0x16426c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164270u;
        goto label_164270;
    }
    ctx->pc = 0x164268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164270u);
        ctx->pc = 0x16426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164268u;
        // 0x16426c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164268u, 0x164270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164270u;
label_164270:
    // 0x164270: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164274:
    // 0x164274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164278:
    // 0x164278: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x164278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16427c:
    // 0x16427c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x16427cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164280:
    // 0x164280: 0x40f809  jalr        $v0
label_164284:
    if (ctx->pc == 0x164284u) {
        ctx->pc = 0x164284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164280u;
        // 0x164284: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164288u;
        goto label_164288;
    }
    ctx->pc = 0x164280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164288u);
        ctx->pc = 0x164284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164280u;
        // 0x164284: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164280u, 0x164288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164288u;
label_164288:
    // 0x164288: 0x10000019  b           . + 4 + (0x19 << 2)
label_16428c:
    if (ctx->pc == 0x16428Cu) {
        ctx->pc = 0x164290u;
        goto label_164290;
    }
    ctx->pc = 0x164288u;
    {
        const bool branch_taken_0x164288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164288) {
            ctx->pc = 0x1642F0u;
            goto label_1642f0;
        }
    }
    ctx->pc = 0x164290u;
label_164290:
    // 0x164290: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x164290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164294:
    // 0x164294: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x164294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_164298:
    // 0x164298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16429c:
    // 0x16429c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16429cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1642a0:
    // 0x1642a0: 0x40f809  jalr        $v0
label_1642a4:
    if (ctx->pc == 0x1642A4u) {
        ctx->pc = 0x1642A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642A0u;
        // 0x1642a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1642A8u;
        goto label_1642a8;
    }
    ctx->pc = 0x1642A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1642A8u);
        ctx->pc = 0x1642A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642A0u;
        // 0x1642a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1642A0u, 0x1642A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1642A8u;
label_1642a8:
    // 0x1642a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1642a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1642ac:
    // 0x1642ac: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1642acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1642b0:
    // 0x1642b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1642b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1642b4:
    // 0x1642b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1642b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1642b8:
    // 0x1642b8: 0xc05cf10  jal         func_173C40
label_1642bc:
    if (ctx->pc == 0x1642BCu) {
        ctx->pc = 0x1642BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642B8u;
        // 0x1642bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1642C0u;
        goto label_1642c0;
    }
    ctx->pc = 0x1642B8u;
    SET_GPR_U32(ctx, 31, 0x1642C0u);
    ctx->pc = 0x1642BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642B8u;
    // 0x1642bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x1642B8u, 0x1642C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642C0u;
label_1642c0:
    // 0x1642c0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1642c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1642c4:
    // 0x1642c4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1642c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1642c8:
    // 0x1642c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1642c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1642cc:
    // 0x1642cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1642ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1642d0:
    // 0x1642d0: 0x40f809  jalr        $v0
label_1642d4:
    if (ctx->pc == 0x1642D4u) {
        ctx->pc = 0x1642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642D0u;
        // 0x1642d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1642D8u;
        goto label_1642d8;
    }
    ctx->pc = 0x1642D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1642D8u);
        ctx->pc = 0x1642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642D0u;
        // 0x1642d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1642D0u, 0x1642D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1642D8u;
label_1642d8:
    // 0x1642d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1642d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1642dc:
    // 0x1642dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1642dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1642e0:
    // 0x1642e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1642e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1642e4:
    // 0x1642e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1642e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1642e8:
    // 0x1642e8: 0x40f809  jalr        $v0
label_1642ec:
    if (ctx->pc == 0x1642ECu) {
        ctx->pc = 0x1642ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642E8u;
        // 0x1642ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1642F0u;
        goto label_1642f0;
    }
    ctx->pc = 0x1642E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1642F0u);
        ctx->pc = 0x1642ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642E8u;
        // 0x1642ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1642E8u, 0x1642F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1642F0u;
label_1642f0:
    // 0x1642f0: 0xc05771a  jal         func_15DC68
label_1642f4:
    if (ctx->pc == 0x1642F4u) {
        ctx->pc = 0x1642F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642F0u;
        // 0x1642f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1642F8u;
        goto label_1642f8;
    }
    ctx->pc = 0x1642F0u;
    SET_GPR_U32(ctx, 31, 0x1642F8u);
    ctx->pc = 0x1642F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642F0u;
    // 0x1642f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC68u, 0x1642F0u, 0x1642F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642F8u;
label_1642f8:
    // 0x1642f8: 0x8e8300a4  lw          $v1, 0xA4($s4)
    ctx->pc = 0x1642f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 164)));
label_1642fc:
    // 0x1642fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1642fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164300:
    // 0x164300: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x164300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_164304:
    // 0x164304: 0xc057380  jal         func_15CE00
label_164308:
    if (ctx->pc == 0x164308u) {
        ctx->pc = 0x164308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164304u;
        // 0x164308: 0xae8300a4  sw          $v1, 0xA4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16430Cu;
        goto label_16430c;
    }
    ctx->pc = 0x164304u;
    SET_GPR_U32(ctx, 31, 0x16430Cu);
    ctx->pc = 0x164308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164304u;
    // 0x164308: 0xae8300a4  sw          $v1, 0xA4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CE00u, 0x164304u, 0x16430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16430Cu;
label_16430c:
    // 0x16430c: 0xc057374  jal         func_15CDD0
label_164310:
    if (ctx->pc == 0x164310u) {
        ctx->pc = 0x164310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16430Cu;
        // 0x164310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164314u;
        goto label_164314;
    }
    ctx->pc = 0x16430Cu;
    SET_GPR_U32(ctx, 31, 0x164314u);
    ctx->pc = 0x164310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16430Cu;
    // 0x164310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CDD0u, 0x16430Cu, 0x164314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164314u;
label_164314:
    // 0x164314: 0xc057632  jal         func_15D8C8
label_164318:
    if (ctx->pc == 0x164318u) {
        ctx->pc = 0x164318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164314u;
        // 0x164318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16431Cu;
        goto label_16431c;
    }
    ctx->pc = 0x164314u;
    SET_GPR_U32(ctx, 31, 0x16431Cu);
    ctx->pc = 0x164318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164314u;
    // 0x164318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D8C8u, 0x164314u, 0x16431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16431Cu;
label_16431c:
    // 0x16431c: 0xc057342  jal         func_15CD08
label_164320:
    if (ctx->pc == 0x164320u) {
        ctx->pc = 0x164320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16431Cu;
        // 0x164320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164324u;
        goto label_164324;
    }
    ctx->pc = 0x16431Cu;
    SET_GPR_U32(ctx, 31, 0x164324u);
    ctx->pc = 0x164320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16431Cu;
    // 0x164320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x16431Cu, 0x164324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164324u;
label_164324:
    // 0x164324: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164328:
    // 0x164328: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
label_16432c:
    if (ctx->pc == 0x16432Cu) {
        ctx->pc = 0x16432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164328u;
        // 0x16432c: 0x8e850048  lw          $a1, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164330u;
        goto label_164330;
    }
    ctx->pc = 0x164328u;
    {
        const bool branch_taken_0x164328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x164328) {
            ctx->pc = 0x16432Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164328u;
            // 0x16432c: 0x8e850048  lw          $a1, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164348u;
            goto label_164348;
        }
    }
    ctx->pc = 0x164330u;
label_164330:
    // 0x164330: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x164330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_164334:
    // 0x164334: 0xc058bfe  jal         func_162FF8
label_164338:
    if (ctx->pc == 0x164338u) {
        ctx->pc = 0x164338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164334u;
        // 0x164338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16433Cu;
        goto label_16433c;
    }
    ctx->pc = 0x164334u;
    SET_GPR_U32(ctx, 31, 0x16433Cu);
    ctx->pc = 0x164338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164334u;
    // 0x164338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FF8u, 0x164334u, 0x16433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16433Cu;
label_16433c:
    // 0x16433c: 0x10000010  b           . + 4 + (0x10 << 2)
label_164340:
    if (ctx->pc == 0x164340u) {
        ctx->pc = 0x164340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16433Cu;
        // 0x164340: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164344u;
        goto label_164344;
    }
    ctx->pc = 0x16433Cu;
    {
        const bool branch_taken_0x16433c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16433Cu;
        // 0x164340: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16433c) {
            ctx->pc = 0x164380u;
            goto label_164380;
        }
    }
    ctx->pc = 0x164344u;
label_164344:
    // 0x164344: 0x0  nop
    ctx->pc = 0x164344u;
    // NOP
label_164348:
    // 0x164348: 0xc057358  jal         func_15CD60
label_16434c:
    if (ctx->pc == 0x16434Cu) {
        ctx->pc = 0x16434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164348u;
        // 0x16434c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164350u;
        goto label_164350;
    }
    ctx->pc = 0x164348u;
    SET_GPR_U32(ctx, 31, 0x164350u);
    ctx->pc = 0x16434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164348u;
    // 0x16434c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD60u, 0x164348u, 0x164350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164350u;
label_164350:
    // 0x164350: 0xc05779e  jal         func_15DE78
label_164354:
    if (ctx->pc == 0x164354u) {
        ctx->pc = 0x164354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164350u;
        // 0x164354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164358u;
        goto label_164358;
    }
    ctx->pc = 0x164350u;
    SET_GPR_U32(ctx, 31, 0x164358u);
    ctx->pc = 0x164354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164350u;
    // 0x164354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x164350u, 0x164358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164358u;
label_164358:
    // 0x164358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16435c:
    // 0x16435c: 0xc05776e  jal         func_15DDB8
label_164360:
    if (ctx->pc == 0x164360u) {
        ctx->pc = 0x164360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16435Cu;
        // 0x164360: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164364u;
        goto label_164364;
    }
    ctx->pc = 0x16435Cu;
    SET_GPR_U32(ctx, 31, 0x164364u);
    ctx->pc = 0x164360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16435Cu;
    // 0x164360: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x16435Cu, 0x164364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164364u;
label_164364:
    // 0x164364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164368:
    // 0x164368: 0xc057776  jal         func_15DDD8
label_16436c:
    if (ctx->pc == 0x16436Cu) {
        ctx->pc = 0x16436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164368u;
        // 0x16436c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164370u;
        goto label_164370;
    }
    ctx->pc = 0x164368u;
    SET_GPR_U32(ctx, 31, 0x164370u);
    ctx->pc = 0x16436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164368u;
    // 0x16436c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDD8u, 0x164368u, 0x164370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164370u;
label_164370:
    // 0x164370: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164374:
    // 0x164374: 0xc057772  jal         func_15DDC8
label_164378:
    if (ctx->pc == 0x164378u) {
        ctx->pc = 0x164378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164374u;
        // 0x164378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16437Cu;
        goto label_16437c;
    }
    ctx->pc = 0x164374u;
    SET_GPR_U32(ctx, 31, 0x16437Cu);
    ctx->pc = 0x164378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164374u;
    // 0x164378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDC8u, 0x164374u, 0x16437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16437Cu;
label_16437c:
    // 0x16437c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x16437cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_164380:
    // 0x164380: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x164380u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_164384:
    // 0x164384: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x164384u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_164388:
    // 0x164388: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x164388u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_16438c:
    // 0x16438c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x16438cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_164390:
    // 0x164390: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x164390u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_164394:
    // 0x164394: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x164394u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_164398:
    // 0x164398: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x164398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_16439c:
    // 0x16439c: 0x3e00008  jr          $ra
label_1643a0:
    if (ctx->pc == 0x1643A0u) {
        ctx->pc = 0x1643A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16439Cu;
        // 0x1643a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1643A4u;
        goto label_1643a4;
    }
    ctx->pc = 0x16439Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1643A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16439Cu;
        // 0x1643a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16439Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1643A4u;
label_1643a4:
    // 0x1643a4: 0x0  nop
    ctx->pc = 0x1643a4u;
    // NOP
    ctx->pc = 0x1643a8u;
}
