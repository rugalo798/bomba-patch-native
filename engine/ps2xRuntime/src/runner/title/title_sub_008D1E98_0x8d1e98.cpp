#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1E98
// Address: 0x8d1e98 - 0x8d2370
void title_sub_008D1E98_0x8d1e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1E98_0x8d1e98");
#endif

    switch (ctx->pc) {
        case 0x8d1ee4u: goto label_8d1ee4;
        case 0x8d1f10u: goto label_8d1f10;
        case 0x8d1f50u: goto label_8d1f50;
        case 0x8d1f78u: goto label_8d1f78;
        case 0x8d1fb8u: goto label_8d1fb8;
        case 0x8d1fd4u: goto label_8d1fd4;
        case 0x8d1fdcu: goto label_8d1fdc;
        case 0x8d2018u: goto label_8d2018;
        case 0x8d2058u: goto label_8d2058;
        case 0x8d207cu: goto label_8d207c;
        case 0x8d20c0u: goto label_8d20c0;
        case 0x8d2104u: goto label_8d2104;
        case 0x8d211cu: goto label_8d211c;
        case 0x8d2128u: goto label_8d2128;
        case 0x8d2150u: goto label_8d2150;
        case 0x8d2174u: goto label_8d2174;
        case 0x8d2184u: goto label_8d2184;
        case 0x8d218cu: goto label_8d218c;
        case 0x8d2198u: goto label_8d2198;
        case 0x8d21a0u: goto label_8d21a0;
        case 0x8d21a8u: goto label_8d21a8;
        case 0x8d21e8u: goto label_8d21e8;
        case 0x8d2208u: goto label_8d2208;
        case 0x8d222cu: goto label_8d222c;
        case 0x8d2270u: goto label_8d2270;
        case 0x8d22b4u: goto label_8d22b4;
        case 0x8d22ccu: goto label_8d22cc;
        case 0x8d22d8u: goto label_8d22d8;
        case 0x8d2300u: goto label_8d2300;
        case 0x8d2324u: goto label_8d2324;
        case 0x8d2334u: goto label_8d2334;
        case 0x8d2348u: goto label_8d2348;
        default: break;
    }

    ctx->pc = 0x8d1e98u;

    // 0x8d1e98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x8d1e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x8d1e9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x8d1e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1ea0: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x8d1ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x8d1ea4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x8d1ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x8d1ea8: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x8d1ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x8d1eac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x8d1eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1eb0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x8d1eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x8d1eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8d1eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1eb8: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x8d1eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x8d1ebc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8d1ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1ec0: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x8d1ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x8d1ec4: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x8d1ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x8d1ec8: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x8d1ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x8d1ecc: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x8d1eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8d1ed0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x8d1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x8d1ed4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d1ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8d1ed8: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x8d1ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x8d1edc: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D1EDCu;
    SET_GPR_U32(ctx, 31, 0x8D1EE4u);
    ctx->pc = 0x8D1EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1EDCu;
    // 0x8d1ee0: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D1EDCu, 0x8D1EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1EE4u;
label_8d1ee4:
    // 0x8d1ee4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1ee8: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d1ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d1eec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1eecu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8d1ef0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x8d1ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x8d1ef4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D1EF4u;
    {
        const bool branch_taken_0x8d1ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1EF4u;
        // 0x8d1ef8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1ef4) {
            ctx->pc = 0x8D1F04u;
            goto label_8d1f04;
        }
    }
    ctx->pc = 0x8D1EFCu;
    // 0x8d1efc: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8d1efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1f00: 0xac222010  sw          $v0, 0x2010($at)
    ctx->pc = 0x8d1f00u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2));
label_8d1f04:
    // 0x8d1f04: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1f08: 0x2a750400  slti        $s5, $s3, 0x400
    ctx->pc = 0x8d1f08u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x8d1f0c: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d1f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_8d1f10:
    // 0x8d1f10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d1f14: 0x0  nop
    ctx->pc = 0x8d1f14u;
    // NOP
    // 0x8d1f18: 0x0  nop
    ctx->pc = 0x8d1f18u;
    // NOP
    // 0x8d1f1c: 0x0  nop
    ctx->pc = 0x8d1f1cu;
    // NOP
    // 0x8d1f20: 0x0  nop
    ctx->pc = 0x8d1f20u;
    // NOP
    // 0x8d1f24: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1F24u;
    {
        const bool branch_taken_0x8d1f24 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1f24) {
            ctx->pc = 0x8D1F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1f10;
        }
    }
    ctx->pc = 0x8D1F2Cu;
    // 0x8d1f2c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1f30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d1f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d1f34: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8d1f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8d1f38: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d1f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1f3c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8d1f3cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 0));
    // 0x8d1f40: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x8d1f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x8d1f44: 0xae030828  sw          $v1, 0x828($s0)
    ctx->pc = 0x8d1f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 3));
    // 0x8d1f48: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x8d1f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
    // 0x8d1f4c: 0x0  nop
    ctx->pc = 0x8d1f4cu;
    // NOP
label_8d1f50:
    // 0x8d1f50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8d1f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8d1f54: 0x0  nop
    ctx->pc = 0x8d1f54u;
    // NOP
    // 0x8d1f58: 0x0  nop
    ctx->pc = 0x8d1f58u;
    // NOP
    // 0x8d1f5c: 0x0  nop
    ctx->pc = 0x8d1f5cu;
    // NOP
    // 0x8d1f60: 0x0  nop
    ctx->pc = 0x8d1f60u;
    // NOP
    // 0x8d1f64: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1F64u;
    {
        const bool branch_taken_0x8d1f64 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1f64) {
            ctx->pc = 0x8D1F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1f50;
        }
    }
    ctx->pc = 0x8D1F6Cu;
    // 0x8d1f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8d1f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1f70: 0xc041578  jal         func_1055E0
    ctx->pc = 0x8D1F70u;
    SET_GPR_U32(ctx, 31, 0x8D1F78u);
    ctx->pc = 0x8D1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1F70u;
    // 0x8d1f74: 0x3c110fff  lui         $s1, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x8D1F70u, 0x8D1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1F78u;
label_8d1f78:
    // 0x8d1f78: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x8d1f78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x8d1f7c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x8d1f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8d1f80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8d1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8d1f84: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x8d1f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8d1f88: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x8d1f88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x8d1f8c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x8d1f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x8d1f90: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x8d1f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x8d1f94: 0x283202b  sltu        $a0, $s4, $v1
    ctx->pc = 0x8d1f94u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8d1f98: 0x10800081  beqz        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x8D1F98u;
    {
        const bool branch_taken_0x8d1f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1F98u;
        // 0x8d1f9c: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1f98) {
            ctx->pc = 0x8D21A0u;
            goto label_8d21a0;
        }
    }
    ctx->pc = 0x8D1FA0u;
    // 0x8d1fa0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d1fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d1fa4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8d1fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d1fa8: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x8d1fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x8d1fac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8d1facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1fb0: 0xc041420  jal         func_105080
    ctx->pc = 0x8D1FB0u;
    SET_GPR_U32(ctx, 31, 0x8D1FB8u);
    ctx->pc = 0x8D1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1FB0u;
    // 0x8d1fb4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105080u, 0x8D1FB0u, 0x8D1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1FB8u;
label_8d1fb8:
    // 0x8d1fb8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x8d1fb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1fbc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x8d1fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8d1fc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d1fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1fc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8d1fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d1fc8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x8d1fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x8d1fcc: 0xc0417de  jal         func_105F78
    ctx->pc = 0x8D1FCCu;
    SET_GPR_U32(ctx, 31, 0x8D1FD4u);
    ctx->pc = 0x8D1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1FCCu;
    // 0x8d1fd0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F78u, 0x8D1FCCu, 0x8D1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1FD4u;
label_8d1fd4:
    // 0x8d1fd4: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D1FD4u;
    SET_GPR_U32(ctx, 31, 0x8D1FDCu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D1FD4u, 0x8D1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1FDCu;
label_8d1fdc:
    // 0x8d1fdc: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x8d1fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8d1fe0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1fe4: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x8d1fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x8d1fe8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d1fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1fec: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8d1fecu;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 5));
    // 0x8d1ff0: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8d1ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8d1ff4: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x8d1ff4u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 20));
    // 0x8d1ff8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1ffc: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x8d1ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x8d2000: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x8d2000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8d2004: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8d2004u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4));
    // 0x8d2008: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D2008u;
    {
        const bool branch_taken_0x8d2008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2008u;
        // 0x8d200c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2008) {
            ctx->pc = 0x8D201Cu;
            goto label_8d201c;
        }
    }
    ctx->pc = 0x8D2010u;
    // 0x8d2010: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D2010u;
    SET_GPR_U32(ctx, 31, 0x8D2018u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D2010u, 0x8D2018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2018u;
label_8d2018:
    // 0x8d2018: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x8d2018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_8d201c:
    // 0x8d201c: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x8d201cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x8d2020: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x8d2020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d2024: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x8d2024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x8d2028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d2028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d202c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x8d202cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x8d2030: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x8d2030u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x8d2034: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x8d2034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x8d2038: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x8D2038u;
    {
        const bool branch_taken_0x8d2038 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2038u;
        // 0x8d203c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2038) {
            ctx->pc = 0x8D2174u;
            goto label_8d2174;
        }
    }
    ctx->pc = 0x8D2040u;
    // 0x8d2040: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d2040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2044: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x8d2044u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x8d2048: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x8d2048u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8d204c: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x8d204cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x8d2050: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d2050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d2054: 0x0  nop
    ctx->pc = 0x8d2054u;
    // NOP
label_8d2058:
    // 0x8d2058: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d2058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d205c: 0x0  nop
    ctx->pc = 0x8d205cu;
    // NOP
    // 0x8d2060: 0x0  nop
    ctx->pc = 0x8d2060u;
    // NOP
    // 0x8d2064: 0x0  nop
    ctx->pc = 0x8d2064u;
    // NOP
    // 0x8d2068: 0x0  nop
    ctx->pc = 0x8d2068u;
    // NOP
    // 0x8d206c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D206Cu;
    {
        const bool branch_taken_0x8d206c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d206c) {
            ctx->pc = 0x8D2058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2058;
        }
    }
    ctx->pc = 0x8D2074u;
    // 0x8d2074: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D2074u;
    SET_GPR_U32(ctx, 31, 0x8D207Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D2074u, 0x8D207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D207Cu;
label_8d207c:
    // 0x8d207c: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d2080: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d2080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2084: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d2084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d2088: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x8d2088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x8d208c: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x8d208cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x8d2090: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d2090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2094: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d2094u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x8d2098: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x8d2098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x8d209c: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x8d209cu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 18));
    // 0x8d20a0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d20a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d20a4: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x8d20a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x8d20a8: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x8d20a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d20ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8d20acu;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 4));
    // 0x8d20b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D20B0u;
    {
        const bool branch_taken_0x8d20b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D20B0u;
        // 0x8d20b4: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d20b0) {
            ctx->pc = 0x8D20C4u;
            goto label_8d20c4;
        }
    }
    ctx->pc = 0x8D20B8u;
    // 0x8d20b8: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D20B8u;
    SET_GPR_U32(ctx, 31, 0x8D20C0u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D20B8u, 0x8D20C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D20C0u;
label_8d20c0:
    // 0x8d20c0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x8d20c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_8d20c4:
    // 0x8d20c4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d20c8: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x8d20c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x8d20cc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8d20ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8d20d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d20d0u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8d20d4: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x8d20d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x8d20d8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d20d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d20dc: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8d20dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8d20e0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D20E0u;
    {
        const bool branch_taken_0x8d20e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D20E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D20E0u;
        // 0x8d20e4: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d20e0) {
            ctx->pc = 0x8D20FCu;
            goto label_8d20fc;
        }
    }
    ctx->pc = 0x8D20E8u;
    // 0x8d20e8: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x8d20e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x8d20ec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D20ECu;
    {
        const bool branch_taken_0x8d20ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D20ECu;
        // 0x8d20f0: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d20ec) {
            ctx->pc = 0x8D20FCu;
            goto label_8d20fc;
        }
    }
    ctx->pc = 0x8D20F4u;
    // 0x8d20f4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D20F4u;
    {
        const bool branch_taken_0x8d20f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D20F4u;
        // 0x8d20f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d20f4) {
            ctx->pc = 0x8D2104u;
            goto label_8d2104;
        }
    }
    ctx->pc = 0x8D20FCu;
label_8d20fc:
    // 0x8d20fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D20FCu;
    {
        const bool branch_taken_0x8d20fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D20FCu;
        // 0x8d2100: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d20fc) {
            ctx->pc = 0x8D2108u;
            goto label_8d2108;
        }
    }
    ctx->pc = 0x8D2104u;
label_8d2104:
    // 0x8d2104: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x8d2104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_8d2108:
    // 0x8d2108: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8d2108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d210c: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d210cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8d2110: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x8d2110u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x8d2114: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D2114u;
    SET_GPR_U32(ctx, 31, 0x8D211Cu);
    ctx->pc = 0x8D2118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D2114u;
    // 0x8d2118: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D2114u, 0x8D211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D211Cu;
label_8d211c:
    // 0x8d211c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d211cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2120: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x8d2120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x8d2124: 0x0  nop
    ctx->pc = 0x8d2124u;
    // NOP
label_8d2128:
    // 0x8d2128: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d2128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d212c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x8d212cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x8d2130: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8d2130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8d2134: 0x0  nop
    ctx->pc = 0x8d2134u;
    // NOP
    // 0x8d2138: 0x0  nop
    ctx->pc = 0x8d2138u;
    // NOP
    // 0x8d213c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D213Cu;
    {
        const bool branch_taken_0x8d213c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d213c) {
            ctx->pc = 0x8D2128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2128;
        }
    }
    ctx->pc = 0x8D2144u;
    // 0x8d2144: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d2144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2148: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d2148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d214c: 0x0  nop
    ctx->pc = 0x8d214cu;
    // NOP
label_8d2150:
    // 0x8d2150: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d2150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d2154: 0x0  nop
    ctx->pc = 0x8d2154u;
    // NOP
    // 0x8d2158: 0x0  nop
    ctx->pc = 0x8d2158u;
    // NOP
    // 0x8d215c: 0x0  nop
    ctx->pc = 0x8d215cu;
    // NOP
    // 0x8d2160: 0x0  nop
    ctx->pc = 0x8d2160u;
    // NOP
    // 0x8d2164: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D2164u;
    {
        const bool branch_taken_0x8d2164 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d2164) {
            ctx->pc = 0x8D2150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2150;
        }
    }
    ctx->pc = 0x8D216Cu;
    // 0x8d216c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D216Cu;
    {
        const bool branch_taken_0x8d216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d216c) {
            ctx->pc = 0x8D2184u;
            goto label_8d2184;
        }
    }
    ctx->pc = 0x8D2174u;
label_8d2174:
    // 0x8d2174: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x8d2174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x8d2178: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x8d2178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d217c: 0xc234736  jal         func_8D1CD8
    ctx->pc = 0x8D217Cu;
    SET_GPR_U32(ctx, 31, 0x8D2184u);
    ctx->pc = 0x8D2180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D217Cu;
    // 0x8d2180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1CD8u, 0x8D217Cu, 0x8D2184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2184u;
label_8d2184:
    // 0x8d2184: 0xc0417c4  jal         func_105F10
    ctx->pc = 0x8D2184u;
    SET_GPR_U32(ctx, 31, 0x8D218Cu);
    ctx->pc = 0x8D2188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D2184u;
    // 0x8d2188: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F10u, 0x8D2184u, 0x8D218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D218Cu;
label_8d218c:
    // 0x8d218c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x8d218cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2190: 0xc041424  jal         func_105090
    ctx->pc = 0x8D2190u;
    SET_GPR_U32(ctx, 31, 0x8D2198u);
    ctx->pc = 0x8D2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D2190u;
    // 0x8d2194: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105090u, 0x8D2190u, 0x8D2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2198u;
label_8d2198:
    // 0x8d2198: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x8D2198u;
    {
        const bool branch_taken_0x8d2198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2198u;
        // 0x8d219c: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2198) {
            ctx->pc = 0x8D2338u;
            goto label_8d2338;
        }
    }
    ctx->pc = 0x8D21A0u;
label_8d21a0:
    // 0x8d21a0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D21A0u;
    SET_GPR_U32(ctx, 31, 0x8D21A8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D21A0u, 0x8D21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D21A8u;
label_8d21a8:
    // 0x8d21a8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x8d21a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8d21ac: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d21acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d21b0: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x8d21b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x8d21b4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8d21b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8d21b8: 0xb12824  and         $a1, $a1, $s1
    ctx->pc = 0x8d21b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x8d21bc: 0x34c6b420  ori         $a2, $a2, 0xB420
    ctx->pc = 0x8d21bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46112);
    // 0x8d21c0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8d21c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x8d21c4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d21c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d21c8: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x8d21c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x8d21cc: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x8d21ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8d21d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x8d21d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d21d4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8d21d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x8d21d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D21D8u;
    {
        const bool branch_taken_0x8d21d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D21D8u;
        // 0x8d21dc: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d21d8) {
            ctx->pc = 0x8D21E8u;
            goto label_8d21e8;
        }
    }
    ctx->pc = 0x8D21E0u;
    // 0x8d21e0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D21E0u;
    SET_GPR_U32(ctx, 31, 0x8D21E8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D21E0u, 0x8D21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D21E8u;
label_8d21e8:
    // 0x8d21e8: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x8D21E8u;
    {
        const bool branch_taken_0x8d21e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D21E8u;
        // 0x8d21ec: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d21e8) {
            ctx->pc = 0x8D2324u;
            goto label_8d2324;
        }
    }
    ctx->pc = 0x8D21F0u;
    // 0x8d21f0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d21f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d21f4: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x8d21f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x8d21f8: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x8d21f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8d21fc: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x8d21fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x8d2200: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d2200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d2204: 0x0  nop
    ctx->pc = 0x8d2204u;
    // NOP
label_8d2208:
    // 0x8d2208: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d2208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d220c: 0x0  nop
    ctx->pc = 0x8d220cu;
    // NOP
    // 0x8d2210: 0x0  nop
    ctx->pc = 0x8d2210u;
    // NOP
    // 0x8d2214: 0x0  nop
    ctx->pc = 0x8d2214u;
    // NOP
    // 0x8d2218: 0x0  nop
    ctx->pc = 0x8d2218u;
    // NOP
    // 0x8d221c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D221Cu;
    {
        const bool branch_taken_0x8d221c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d221c) {
            ctx->pc = 0x8D2208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2208;
        }
    }
    ctx->pc = 0x8D2224u;
    // 0x8d2224: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D2224u;
    SET_GPR_U32(ctx, 31, 0x8D222Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D2224u, 0x8D222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D222Cu;
label_8d222c:
    // 0x8d222c: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d222cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d2230: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d2230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2234: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d2234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d2238: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x8d2238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x8d223c: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x8d223cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x8d2240: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d2240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2244: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d2244u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x8d2248: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x8d2248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x8d224c: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x8d224cu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 18));
    // 0x8d2250: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d2250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2254: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x8d2254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x8d2258: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x8d2258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d225c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8d225cu;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 4));
    // 0x8d2260: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D2260u;
    {
        const bool branch_taken_0x8d2260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2260u;
        // 0x8d2264: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2260) {
            ctx->pc = 0x8D2274u;
            goto label_8d2274;
        }
    }
    ctx->pc = 0x8D2268u;
    // 0x8d2268: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D2268u;
    SET_GPR_U32(ctx, 31, 0x8D2270u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D2268u, 0x8D2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2270u;
label_8d2270:
    // 0x8d2270: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x8d2270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_8d2274:
    // 0x8d2274: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d2274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2278: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x8d2278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x8d227c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8d227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8d2280: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d2280u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8d2284: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x8d2284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x8d2288: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d2288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d228c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8d228cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8d2290: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D2290u;
    {
        const bool branch_taken_0x8d2290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2290u;
        // 0x8d2294: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2290) {
            ctx->pc = 0x8D22ACu;
            goto label_8d22ac;
        }
    }
    ctx->pc = 0x8D2298u;
    // 0x8d2298: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x8d2298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x8d229c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D229Cu;
    {
        const bool branch_taken_0x8d229c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D229Cu;
        // 0x8d22a0: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d229c) {
            ctx->pc = 0x8D22ACu;
            goto label_8d22ac;
        }
    }
    ctx->pc = 0x8D22A4u;
    // 0x8d22a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D22A4u;
    {
        const bool branch_taken_0x8d22a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D22A4u;
        // 0x8d22a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d22a4) {
            ctx->pc = 0x8D22B4u;
            goto label_8d22b4;
        }
    }
    ctx->pc = 0x8D22ACu;
label_8d22ac:
    // 0x8d22ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D22ACu;
    {
        const bool branch_taken_0x8d22ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D22ACu;
        // 0x8d22b0: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d22ac) {
            ctx->pc = 0x8D22B8u;
            goto label_8d22b8;
        }
    }
    ctx->pc = 0x8D22B4u;
label_8d22b4:
    // 0x8d22b4: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x8d22b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_8d22b8:
    // 0x8d22b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8d22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d22bc: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d22bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8d22c0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x8d22c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x8d22c4: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D22C4u;
    SET_GPR_U32(ctx, 31, 0x8D22CCu);
    ctx->pc = 0x8D22C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D22C4u;
    // 0x8d22c8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D22C4u, 0x8D22CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D22CCu;
label_8d22cc:
    // 0x8d22cc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d22d0: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x8d22d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x8d22d4: 0x0  nop
    ctx->pc = 0x8d22d4u;
    // NOP
label_8d22d8:
    // 0x8d22d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d22d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d22dc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x8d22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x8d22e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8d22e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8d22e4: 0x0  nop
    ctx->pc = 0x8d22e4u;
    // NOP
    // 0x8d22e8: 0x0  nop
    ctx->pc = 0x8d22e8u;
    // NOP
    // 0x8d22ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D22ECu;
    {
        const bool branch_taken_0x8d22ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d22ec) {
            ctx->pc = 0x8D22D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d22d8;
        }
    }
    ctx->pc = 0x8D22F4u;
    // 0x8d22f4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d22f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d22f8: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d22f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d22fc: 0x0  nop
    ctx->pc = 0x8d22fcu;
    // NOP
label_8d2300:
    // 0x8d2300: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d2300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d2304: 0x0  nop
    ctx->pc = 0x8d2304u;
    // NOP
    // 0x8d2308: 0x0  nop
    ctx->pc = 0x8d2308u;
    // NOP
    // 0x8d230c: 0x0  nop
    ctx->pc = 0x8d230cu;
    // NOP
    // 0x8d2310: 0x0  nop
    ctx->pc = 0x8d2310u;
    // NOP
    // 0x8d2314: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D2314u;
    {
        const bool branch_taken_0x8d2314 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d2314) {
            ctx->pc = 0x8D2300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2300;
        }
    }
    ctx->pc = 0x8D231Cu;
    // 0x8d231c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8D231Cu;
    {
        const bool branch_taken_0x8d231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D231Cu;
        // 0x8d2320: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d231c) {
            ctx->pc = 0x8D2338u;
            goto label_8d2338;
        }
    }
    ctx->pc = 0x8D2324u;
label_8d2324:
    // 0x8d2324: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x8d2324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x8d2328: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x8d2328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d232c: 0xc234736  jal         func_8D1CD8
    ctx->pc = 0x8D232Cu;
    SET_GPR_U32(ctx, 31, 0x8D2334u);
    ctx->pc = 0x8D2330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D232Cu;
    // 0x8d2330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1CD8u, 0x8D232Cu, 0x8D2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2334u;
label_8d2334:
    // 0x8d2334: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d2334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
label_8d2338:
    // 0x8d2338: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d2338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d233c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8d233cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8d2340: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D2340u;
    SET_GPR_U32(ctx, 31, 0x8D2348u);
    ctx->pc = 0x8D2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D2340u;
    // 0x8d2344: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D2340u, 0x8D2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2348u;
label_8d2348:
    // 0x8d2348: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x8d2348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8d234c: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x8d234cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8d2350: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x8d2350u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8d2354: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x8d2354u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8d2358: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x8d2358u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8d235c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x8d235cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8d2360: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x8d2360u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8d2364: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x8d2364u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d2368: 0x3e00008  jr          $ra
    ctx->pc = 0x8D2368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2368u;
        // 0x8d236c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D2368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D2370u;
}
