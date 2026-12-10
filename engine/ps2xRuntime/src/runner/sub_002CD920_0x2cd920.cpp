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

// Function: sub_002CD920
// Address: 0x2cd920 - 0x2cdc40
void sub_002CD920_0x2cd920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD920_0x2cd920");
#endif

    switch (ctx->pc) {
        case 0x2cd970u: goto label_2cd970;
        case 0x2cd978u: goto label_2cd978;
        case 0x2cd980u: goto label_2cd980;
        case 0x2cd994u: goto label_2cd994;
        case 0x2cd99cu: goto label_2cd99c;
        case 0x2cd9d0u: goto label_2cd9d0;
        case 0x2cd9dcu: goto label_2cd9dc;
        case 0x2cd9e8u: goto label_2cd9e8;
        case 0x2cda48u: goto label_2cda48;
        case 0x2cda6cu: goto label_2cda6c;
        case 0x2cda80u: goto label_2cda80;
        case 0x2cdab0u: goto label_2cdab0;
        case 0x2cdad4u: goto label_2cdad4;
        case 0x2cdafcu: goto label_2cdafc;
        case 0x2cdb28u: goto label_2cdb28;
        case 0x2cdb9cu: goto label_2cdb9c;
        case 0x2cdbb4u: goto label_2cdbb4;
        case 0x2cdc0cu: goto label_2cdc0c;
        case 0x2cdc24u: goto label_2cdc24;
        default: break;
    }

    ctx->pc = 0x2cd920u;

    // 0x2cd920: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2cd920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2cd924: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2cd924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2cd928: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2cd928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2cd92c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2cd92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2cd930: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd934: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd938: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2cd938u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd93c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd940: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2cd940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd944: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd948: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2cd948u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd950: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2cd950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd954: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD954u;
    {
        const bool branch_taken_0x2cd954 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD954u;
        // 0x2cd958: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd954) {
            ctx->pc = 0x2CD970u;
            goto label_2cd970;
        }
    }
    ctx->pc = 0x2CD95Cu;
    // 0x2cd95c: 0x2728018  mult        $s0, $s3, $s2
    ctx->pc = 0x2cd95cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2cd960: 0x5e000005  bgtzl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD960u;
    {
        const bool branch_taken_0x2cd960 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x2cd960) {
            ctx->pc = 0x2CD964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD960u;
            // 0x2cd964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD978u;
            goto label_2cd978;
        }
    }
    ctx->pc = 0x2CD968u;
    // 0x2cd968: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2CD968u;
    {
        const bool branch_taken_0x2cd968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD968u;
        // 0x2cd96c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd968) {
            ctx->pc = 0x2CDB28u;
            goto label_2cdb28;
        }
    }
    ctx->pc = 0x2CD970u;
label_2cd970:
    // 0x2cd970: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2CD970u;
    {
        const bool branch_taken_0x2cd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD970u;
        // 0x2cd974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd970) {
            ctx->pc = 0x2CDB28u;
            goto label_2cdb28;
        }
    }
    ctx->pc = 0x2CD978u;
label_2cd978:
    // 0x2cd978: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2CD978u;
    SET_GPR_U32(ctx, 31, 0x2CD980u);
    ctx->pc = 0x2CD97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD978u;
    // 0x2cd97c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2CD978u, 0x2CD980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD980u;
label_2cd980:
    // 0x2cd980: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x2cd980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x2cd984: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd988: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x2cd988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2cd98c: 0xc0808ac  jal         func_2022B0
    ctx->pc = 0x2CD98Cu;
    SET_GPR_U32(ctx, 31, 0x2CD994u);
    ctx->pc = 0x2CD990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD98Cu;
    // 0x2cd990: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2022B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022B0u, 0x2CD98Cu, 0x2CD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD994u;
label_2cd994:
    // 0x2cd994: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2CD994u;
    SET_GPR_U32(ctx, 31, 0x2CD99Cu);
    ctx->pc = 0x2CD998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD994u;
    // 0x2cd998: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2CD994u, 0x2CD99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD99Cu;
label_2cd99c:
    // 0x2cd99c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2cd99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2cd9a0: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x2cd9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2cd9a4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2cd9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd9a8: 0x27b60098  addiu       $s6, $sp, 0x98
    ctx->pc = 0x2cd9a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2cd9ac: 0x27b7009c  addiu       $s7, $sp, 0x9C
    ctx->pc = 0x2cd9acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2cd9b0: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2cd9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2cd9b4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x2cd9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd9b8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2cd9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2cd9bc: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x2cd9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x2cd9c0: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x2cd9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x2cd9c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2cd9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cd9c8: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CD9C8u;
    SET_GPR_U32(ctx, 31, 0x2CD9D0u);
    ctx->pc = 0x2CD9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9C8u;
    // 0x2cd9cc: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CD9C8u, 0x2CD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9D0u;
label_2cd9d0:
    // 0x2cd9d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2cd9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cd9d4: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2CD9D4u;
    SET_GPR_U32(ctx, 31, 0x2CD9DCu);
    ctx->pc = 0x2CD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9D4u;
    // 0x2cd9d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2CD9D4u, 0x2CD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9DCu;
label_2cd9dc:
    // 0x2cd9dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2cd9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cd9e0: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2CD9E0u;
    SET_GPR_U32(ctx, 31, 0x2CD9E8u);
    ctx->pc = 0x2CD9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9E0u;
    // 0x2cd9e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2CD9E0u, 0x2CD9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9E8u;
label_2cd9e8:
    // 0x2cd9e8: 0xae350008  sw          $s5, 0x8($s1)
    ctx->pc = 0x2cd9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 21));
    // 0x2cd9ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cd9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cd9f0: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x2cd9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd9f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cd9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cd9f8: 0x246356a0  addiu       $v1, $v1, 0x56A0
    ctx->pc = 0x2cd9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22176));
    // 0x2cd9fc: 0x244256a4  addiu       $v0, $v0, 0x56A4
    ctx->pc = 0x2cd9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22180));
    // 0x2cda00: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2cda00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2cda04: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x2cda04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cda08: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x2cda08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x2cda0c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2cda0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cda10: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2cda10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cda14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cda14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cda18: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2cda18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cda1c: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x2cda1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x2cda20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2cda20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cda24: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cda24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cda28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cda28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cda2c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cda2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cda30: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x2cda30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x2cda34: 0xa633001c  sh          $s3, 0x1C($s1)
    ctx->pc = 0x2cda34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 19));
    // 0x2cda38: 0xa632001e  sh          $s2, 0x1E($s1)
    ctx->pc = 0x2cda38u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 18));
    // 0x2cda3c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x2cda3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2cda40: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2CDA40u;
    SET_GPR_U32(ctx, 31, 0x2CDA48u);
    ctx->pc = 0x2CDA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA40u;
    // 0x2cda44: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2CDA40u, 0x2CDA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA48u;
label_2cda48:
    // 0x2cda48: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2cda48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x2cda4c: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x2cda4cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x2cda50: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x2cda50u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x2cda54: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2cda54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2cda58: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2cda58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2cda5c: 0x8622001e  lh          $v0, 0x1E($s1)
    ctx->pc = 0x2cda5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x2cda60: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2cda60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cda64: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CDA64u;
    {
        const bool branch_taken_0x2cda64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDA64u;
        // 0x2cda68: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cda64) {
            ctx->pc = 0x2CDAA8u;
            goto label_2cdaa8;
        }
    }
    ctx->pc = 0x2CDA6Cu;
label_2cda6c:
    // 0x2cda6c: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cda6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cda70: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x2cda70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cda74: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CDA74u;
    {
        const bool branch_taken_0x2cda74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDA74u;
        // 0x2cda78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cda74) {
            ctx->pc = 0x2CDAB0u;
            goto label_2cdab0;
        }
    }
    ctx->pc = 0x2CDA7Cu;
    // 0x2cda7c: 0x0  nop
    ctx->pc = 0x2cda7cu;
    // NOP
label_2cda80:
    // 0x2cda80: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2cda80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2cda84: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x2cda84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cda88: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cda88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cda8c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2cda8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cda90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cda90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cda94: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2cda94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2cda98: 0x8622001e  lh          $v0, 0x1E($s1)
    ctx->pc = 0x2cda98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x2cda9c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2cda9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cdaa0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2CDAA0u;
    {
        const bool branch_taken_0x2cdaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cdaa0) {
            ctx->pc = 0x2CDA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cda6c;
        }
    }
    ctx->pc = 0x2CDAA8u;
label_2cdaa8:
    // 0x2cdaa8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2CDAA8u;
    {
        const bool branch_taken_0x2cdaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDAA8u;
        // 0x2cdaac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdaa8) {
            ctx->pc = 0x2CDB28u;
            goto label_2cdb28;
        }
    }
    ctx->pc = 0x2CDAB0u;
label_2cdab0:
    // 0x2cdab0: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x2cdab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cdab4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2cdab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2cdab8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cdab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdabc: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x2cdabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cdac0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cdac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cdac4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cdac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cdac8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cdac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cdacc: 0xc0b37f8  jal         func_2CDFE0
    ctx->pc = 0x2CDACCu;
    SET_GPR_U32(ctx, 31, 0x2CDAD4u);
    ctx->pc = 0x2CDAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDACCu;
    // 0x2cdad0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDFE0u, 0x2CDACCu, 0x2CDAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAD4u;
label_2cdad4:
    // 0x2cdad4: 0x8622001c  lh          $v0, 0x1C($s1)
    ctx->pc = 0x2cdad4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cdad8: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x2cdad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cdadc: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2cdadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2cdae0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2cdae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2cdae4: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x2cdae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cdae8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cdae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cdaec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cdaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cdaf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cdaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cdaf4: 0xc0b373c  jal         func_2CDCF0
    ctx->pc = 0x2CDAF4u;
    SET_GPR_U32(ctx, 31, 0x2CDAFCu);
    ctx->pc = 0x2CDAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDAF4u;
    // 0x2cdaf8: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDCF0u, 0x2CDAF4u, 0x2CDAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAFCu;
label_2cdafc:
    // 0x2cdafc: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x2cdafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cdb00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cdb00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cdb04: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x2cdb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdb08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cdb08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cdb0c: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2cdb0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2cdb10: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cdb10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cdb14: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x2cdb14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cdb18: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2CDB18u;
    {
        const bool branch_taken_0x2cdb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cdb18) {
            ctx->pc = 0x2CDAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cdab0;
        }
    }
    ctx->pc = 0x2CDB20u;
    // 0x2cdb20: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2CDB20u;
    {
        const bool branch_taken_0x2cdb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdb20) {
            ctx->pc = 0x2CDA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cda80;
        }
    }
    ctx->pc = 0x2CDB28u;
label_2cdb28:
    // 0x2cdb28: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2cdb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cdb2c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2cdb2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cdb30: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2cdb30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cdb34: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cdb34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cdb38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cdb38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cdb3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cdb3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cdb40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cdb40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdb44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdb44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdb48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdb48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDB4Cu;
        // 0x2cdb50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDB54u;
    // 0x2cdb54: 0x0  nop
    ctx->pc = 0x2cdb54u;
    // NOP
    // 0x2cdb58: 0x0  nop
    ctx->pc = 0x2cdb58u;
    // NOP
    // 0x2cdb5c: 0x0  nop
    ctx->pc = 0x2cdb5cu;
    // NOP
    // 0x2cdb60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cdb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cdb64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cdb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cdb68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdb6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdb70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cdb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb74: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CDB74u;
    {
        const bool branch_taken_0x2cdb74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdb74) {
            ctx->pc = 0x2CDBB4u;
            goto label_2cdbb4;
        }
    }
    ctx->pc = 0x2CDB7Cu;
    // 0x2cdb7c: 0xa2050012  sb          $a1, 0x12($s0)
    ctx->pc = 0x2cdb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cdb80: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x2cdb80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cdb84: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2cdb84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2cdb88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2cdb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2cdb8c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2cdb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2cdb90: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2cdb90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2cdb94: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDB94u;
    SET_GPR_U32(ctx, 31, 0x2CDB9Cu);
    ctx->pc = 0x2CDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB94u;
    // 0x2cdb98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDB94u, 0x2CDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB9Cu;
label_2cdb9c:
    // 0x2cdb9c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2cdb9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2cdba0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2cdba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2cdba4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cdba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cdba8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2cdba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2cdbac: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDBACu;
    SET_GPR_U32(ctx, 31, 0x2CDBB4u);
    ctx->pc = 0x2CDBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDBACu;
    // 0x2cdbb0: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDBACu, 0x2CDBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDBB4u;
label_2cdbb4:
    // 0x2cdbb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cdbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdbb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdbbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDBC0u;
        // 0x2cdbc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDBC8u;
    // 0x2cdbc8: 0x0  nop
    ctx->pc = 0x2cdbc8u;
    // NOP
    // 0x2cdbcc: 0x0  nop
    ctx->pc = 0x2cdbccu;
    // NOP
    // 0x2cdbd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cdbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cdbd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cdbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cdbd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdbdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdbe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cdbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbe4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CDBE4u;
    {
        const bool branch_taken_0x2cdbe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdbe4) {
            ctx->pc = 0x2CDC24u;
            goto label_2cdc24;
        }
    }
    ctx->pc = 0x2CDBECu;
    // 0x2cdbec: 0xa2050011  sb          $a1, 0x11($s0)
    ctx->pc = 0x2cdbecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cdbf0: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x2cdbf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cdbf4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2cdbf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2cdbf8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2cdbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2cdbfc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2cdbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2cdc00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2cdc00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2cdc04: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDC04u;
    SET_GPR_U32(ctx, 31, 0x2CDC0Cu);
    ctx->pc = 0x2CDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC04u;
    // 0x2cdc08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDC04u, 0x2CDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC0Cu;
label_2cdc0c:
    // 0x2cdc0c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2cdc0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2cdc10: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2cdc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2cdc14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cdc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cdc18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2cdc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2cdc1c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDC1Cu;
    SET_GPR_U32(ctx, 31, 0x2CDC24u);
    ctx->pc = 0x2CDC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC1Cu;
    // 0x2cdc20: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDC1Cu, 0x2CDC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC24u;
label_2cdc24:
    // 0x2cdc24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cdc24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdc28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdc2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdc30: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC30u;
        // 0x2cdc34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDC38u;
    // 0x2cdc38: 0x0  nop
    ctx->pc = 0x2cdc38u;
    // NOP
    // 0x2cdc3c: 0x0  nop
    ctx->pc = 0x2cdc3cu;
    // NOP
    ctx->pc = 0x2cdc40u;
}
