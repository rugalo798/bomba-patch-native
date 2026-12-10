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

// Function: sub_0024BD40
// Address: 0x24bd40 - 0x24c640
void sub_0024BD40_0x24bd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BD40_0x24bd40");
#endif

    switch (ctx->pc) {
        case 0x24bd88u: goto label_24bd88;
        case 0x24bda8u: goto label_24bda8;
        case 0x24bdb8u: goto label_24bdb8;
        case 0x24bde0u: goto label_24bde0;
        case 0x24bdecu: goto label_24bdec;
        case 0x24bdf4u: goto label_24bdf4;
        case 0x24be00u: goto label_24be00;
        case 0x24be0cu: goto label_24be0c;
        case 0x24be18u: goto label_24be18;
        case 0x24be6cu: goto label_24be6c;
        case 0x24beacu: goto label_24beac;
        case 0x24beb4u: goto label_24beb4;
        case 0x24bebcu: goto label_24bebc;
        case 0x24bec8u: goto label_24bec8;
        case 0x24bed0u: goto label_24bed0;
        case 0x24beecu: goto label_24beec;
        case 0x24bf1cu: goto label_24bf1c;
        case 0x24bf30u: goto label_24bf30;
        case 0x24bf60u: goto label_24bf60;
        case 0x24bf74u: goto label_24bf74;
        case 0x24bfa4u: goto label_24bfa4;
        case 0x24bfacu: goto label_24bfac;
        case 0x24bfc0u: goto label_24bfc0;
        case 0x24bfd8u: goto label_24bfd8;
        case 0x24bfe4u: goto label_24bfe4;
        case 0x24bff0u: goto label_24bff0;
        case 0x24bffcu: goto label_24bffc;
        case 0x24c01cu: goto label_24c01c;
        case 0x24c040u: goto label_24c040;
        case 0x24c048u: goto label_24c048;
        case 0x24c0d4u: goto label_24c0d4;
        case 0x24c0d8u: goto label_24c0d8;
        case 0x24c134u: goto label_24c134;
        case 0x24c240u: goto label_24c240;
        case 0x24c2e8u: goto label_24c2e8;
        case 0x24c2f0u: goto label_24c2f0;
        case 0x24c310u: goto label_24c310;
        case 0x24c32cu: goto label_24c32c;
        case 0x24c37cu: goto label_24c37c;
        case 0x24c38cu: goto label_24c38c;
        case 0x24c394u: goto label_24c394;
        case 0x24c3a0u: goto label_24c3a0;
        case 0x24c3b0u: goto label_24c3b0;
        case 0x24c3c0u: goto label_24c3c0;
        case 0x24c3c8u: goto label_24c3c8;
        case 0x24c3d4u: goto label_24c3d4;
        case 0x24c3e4u: goto label_24c3e4;
        case 0x24c400u: goto label_24c400;
        case 0x24c408u: goto label_24c408;
        case 0x24c450u: goto label_24c450;
        case 0x24c458u: goto label_24c458;
        case 0x24c4b8u: goto label_24c4b8;
        case 0x24c5c4u: goto label_24c5c4;
        default: break;
    }

    ctx->pc = 0x24bd40u;

    // 0x24bd40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x24bd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24bd44: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x24bd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x24bd48: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x24bd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x24bd4c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24bd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x24bd50: 0x3c1e0057  lui         $fp, 0x57
    ctx->pc = 0x24bd50u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)87 << 16));
    // 0x24bd54: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x24bd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x24bd58: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x24bd58u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x24bd5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x24bd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x24bd60: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x24bd60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd64: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24bd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24bd68: 0x3c150057  lui         $s5, 0x57
    ctx->pc = 0x24bd68u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)87 << 16));
    // 0x24bd6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24bd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24bd70: 0x26b5c810  addiu       $s5, $s5, -0x37F0
    ctx->pc = 0x24bd70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952976));
    // 0x24bd74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24bd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24bd78: 0x27de2380  addiu       $fp, $fp, 0x2380
    ctx->pc = 0x24bd78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 9088));
    // 0x24bd7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24bd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24bd80: 0x26f715b0  addiu       $s7, $s7, 0x15B0
    ctx->pc = 0x24bd80u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 5552));
    // 0x24bd84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_24bd88:
    // 0x24bd88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24bd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd8c: 0xafb500a0  sw          $s5, 0xA0($sp)
    ctx->pc = 0x24bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 21));
    // 0x24bd90: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x24bd90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd94: 0x6c10004  bgez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x24BD94u;
    {
        const bool branch_taken_0x24bd94 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x24BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD94u;
        // 0x24bd98: 0x32d10001  andi        $s1, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd94) {
            ctx->pc = 0x24BDA8u;
            goto label_24bda8;
        }
    }
    ctx->pc = 0x24BD9Cu;
    // 0x24bd9c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x24BD9Cu;
    {
        const bool branch_taken_0x24bd9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bd9c) {
            ctx->pc = 0x24BDA8u;
            goto label_24bda8;
        }
    }
    ctx->pc = 0x24BDA4u;
    // 0x24bda4: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x24bda4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_24bda8:
    // 0x24bda8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x24bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24bdac: 0x94530000  lhu         $s3, 0x0($v0)
    ctx->pc = 0x24bdacu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24bdb0: 0xc086aac  jal         func_21AAB0
    ctx->pc = 0x24BDB0u;
    SET_GPR_U32(ctx, 31, 0x24BDB8u);
    ctx->pc = 0x24BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDB0u;
    // 0x24bdb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AAB0u, 0x24BDB0u, 0x24BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDB8u;
label_24bdb8:
    // 0x24bdb8: 0xa6420046  sh          $v0, 0x46($s2)
    ctx->pc = 0x24bdb8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x24bdbc: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x24bdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x24bdc0: 0x28621770  slti        $v0, $v1, 0x1770
    ctx->pc = 0x24bdc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x24bdc4: 0x1440016d  bnez        $v0, . + 4 + (0x16D << 2)
    ctx->pc = 0x24BDC4u;
    {
        const bool branch_taken_0x24bdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24bdc4) {
            ctx->pc = 0x24C37Cu;
            goto label_24c37c;
        }
    }
    ctx->pc = 0x24BDCCu;
    // 0x24bdcc: 0x28617000  slti        $at, $v1, 0x7000
    ctx->pc = 0x24bdccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x24bdd0: 0x1020016a  beqz        $at, . + 4 + (0x16A << 2)
    ctx->pc = 0x24BDD0u;
    {
        const bool branch_taken_0x24bdd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bdd0) {
            ctx->pc = 0x24C37Cu;
            goto label_24c37c;
        }
    }
    ctx->pc = 0x24BDD8u;
    // 0x24bdd8: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x24BDD8u;
    {
        const bool branch_taken_0x24bdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BDD8u;
        // 0x24bddc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bdd8) {
            ctx->pc = 0x24C37Cu;
            goto label_24c37c;
        }
    }
    ctx->pc = 0x24BDE0u;
label_24bde0:
    // 0x24bde0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x24bde0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24bde4: 0xc086668  jal         func_2199A0
    ctx->pc = 0x24BDE4u;
    SET_GPR_U32(ctx, 31, 0x24BDECu);
    ctx->pc = 0x24BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDE4u;
    // 0x24bde8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x24BDE4u, 0x24BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDECu;
label_24bdec:
    // 0x24bdec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24BDECu;
    {
        const bool branch_taken_0x24bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BDECu;
        // 0x24bdf0: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bdec) {
            ctx->pc = 0x24BE04u;
            goto label_24be04;
        }
    }
    ctx->pc = 0x24BDF4u;
label_24bdf4:
    // 0x24bdf4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x24bdf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24bdf8: 0xc086668  jal         func_2199A0
    ctx->pc = 0x24BDF8u;
    SET_GPR_U32(ctx, 31, 0x24BE00u);
    ctx->pc = 0x24BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDF8u;
    // 0x24bdfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x24BDF8u, 0x24BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE00u;
label_24be00:
    // 0x24be00: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x24be00u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
label_24be04:
    // 0x24be04: 0xc086750  jal         func_219D40
    ctx->pc = 0x24BE04u;
    SET_GPR_U32(ctx, 31, 0x24BE0Cu);
    ctx->pc = 0x24BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE04u;
    // 0x24be08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D40u, 0x24BE04u, 0x24BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE0Cu;
label_24be0c:
    // 0x24be0c: 0xa6420012  sh          $v0, 0x12($s2)
    ctx->pc = 0x24be0cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x24be10: 0xc086488  jal         func_219220
    ctx->pc = 0x24BE10u;
    SET_GPR_U32(ctx, 31, 0x24BE18u);
    ctx->pc = 0x24BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE10u;
    // 0x24be14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219220u, 0x24BE10u, 0x24BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE18u;
label_24be18:
    // 0x24be18: 0xa2420014  sb          $v0, 0x14($s2)
    ctx->pc = 0x24be18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x24be1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24be1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24be20: 0xa2400040  sb          $zero, 0x40($s2)
    ctx->pc = 0x24be20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24be24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24be28: 0xa2400041  sb          $zero, 0x41($s2)
    ctx->pc = 0x24be28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be2c: 0x264400e8  addiu       $a0, $s2, 0xE8
    ctx->pc = 0x24be2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
    // 0x24be30: 0xa2400042  sb          $zero, 0x42($s2)
    ctx->pc = 0x24be30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be34: 0xa2430015  sb          $v1, 0x15($s2)
    ctx->pc = 0x24be34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x24be38: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x24be38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x24be3c: 0xae4000c0  sw          $zero, 0xC0($s2)
    ctx->pc = 0x24be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0));
    // 0x24be40: 0xa24000c9  sb          $zero, 0xC9($s2)
    ctx->pc = 0x24be40u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 201), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be44: 0xa24000c8  sb          $zero, 0xC8($s2)
    ctx->pc = 0x24be44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 200), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be48: 0xa24000c5  sb          $zero, 0xC5($s2)
    ctx->pc = 0x24be48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be4c: 0xa24200d4  sb          $v0, 0xD4($s2)
    ctx->pc = 0x24be4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 212), (uint8_t)GPR_U32(ctx, 2));
    // 0x24be50: 0xa24000d7  sb          $zero, 0xD7($s2)
    ctx->pc = 0x24be50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 215), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be54: 0xae4000d8  sw          $zero, 0xD8($s2)
    ctx->pc = 0x24be54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 0));
    // 0x24be58: 0xa24000d5  sb          $zero, 0xD5($s2)
    ctx->pc = 0x24be58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 213), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be5c: 0xa24000d6  sb          $zero, 0xD6($s2)
    ctx->pc = 0x24be5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 214), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be60: 0xa64000e4  sh          $zero, 0xE4($s2)
    ctx->pc = 0x24be60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 228), (uint16_t)GPR_U32(ctx, 0));
    // 0x24be64: 0xc09b424  jal         func_26D090
    ctx->pc = 0x24BE64u;
    SET_GPR_U32(ctx, 31, 0x24BE6Cu);
    ctx->pc = 0x24BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE64u;
    // 0x24be68: 0xa64000e6  sh          $zero, 0xE6($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 230), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D090u, 0x24BE64u, 0x24BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE6Cu;
label_24be6c:
    // 0x24be6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24be70: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x24be70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x24be74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24be74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24be78: 0x10620161  beq         $v1, $v0, . + 4 + (0x161 << 2)
    ctx->pc = 0x24BE78u;
    {
        const bool branch_taken_0x24be78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE78u;
        // 0x24be7c: 0x265400f0  addiu       $s4, $s2, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be78) {
            ctx->pc = 0x24C400u;
            goto label_24c400;
        }
    }
    ctx->pc = 0x24BE80u;
    // 0x24be80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24be80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24be84: 0x1062015e  beq         $v1, $v0, . + 4 + (0x15E << 2)
    ctx->pc = 0x24BE84u;
    {
        const bool branch_taken_0x24be84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24be84) {
            ctx->pc = 0x24C400u;
            goto label_24c400;
        }
    }
    ctx->pc = 0x24BE8Cu;
    // 0x24be8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24be90: 0x1062015b  beq         $v1, $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x24BE90u;
    {
        const bool branch_taken_0x24be90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24be90) {
            ctx->pc = 0x24C400u;
            goto label_24c400;
        }
    }
    ctx->pc = 0x24BE98u;
    // 0x24be98: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x24be98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x24be9c: 0x10620158  beq         $v1, $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x24BE9Cu;
    {
        const bool branch_taken_0x24be9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24be9c) {
            ctx->pc = 0x24C400u;
            goto label_24c400;
        }
    }
    ctx->pc = 0x24BEA4u;
    // 0x24bea4: 0xc09b41c  jal         func_26D070
    ctx->pc = 0x24BEA4u;
    SET_GPR_U32(ctx, 31, 0x24BEACu);
    ctx->pc = 0x24BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEA4u;
    // 0x24bea8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D070u, 0x24BEA4u, 0x24BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEACu;
label_24beac:
    // 0x24beac: 0xc09b414  jal         func_26D050
    ctx->pc = 0x24BEACu;
    SET_GPR_U32(ctx, 31, 0x24BEB4u);
    ctx->pc = 0x24BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEACu;
    // 0x24beb0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D050u, 0x24BEACu, 0x24BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEB4u;
label_24beb4:
    // 0x24beb4: 0xc09b360  jal         func_26CD80
    ctx->pc = 0x24BEB4u;
    SET_GPR_U32(ctx, 31, 0x24BEBCu);
    ctx->pc = 0x24BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEB4u;
    // 0x24beb8: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CD80u, 0x24BEB4u, 0x24BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEBCu;
label_24bebc:
    // 0x24bebc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x24bebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bec0: 0xc0ae21c  jal         func_2B8870
    ctx->pc = 0x24BEC0u;
    SET_GPR_U32(ctx, 31, 0x24BEC8u);
    ctx->pc = 0x24BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEC0u;
    // 0x24bec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8870u, 0x24BEC0u, 0x24BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEC8u;
label_24bec8:
    // 0x24bec8: 0xc082324  jal         func_208C90
    ctx->pc = 0x24BEC8u;
    SET_GPR_U32(ctx, 31, 0x24BED0u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x24BEC8u, 0x24BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BED0u;
label_24bed0:
    // 0x24bed0: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x24BED0u;
    {
        const bool branch_taken_0x24bed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bed0) {
            ctx->pc = 0x24BED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24BED0u;
            // 0x24bed4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C048u;
            goto label_24c048;
        }
    }
    ctx->pc = 0x24BED8u;
    // 0x24bed8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24bed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bedc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bee0: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bee0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bee4: 0xc2511c8  jal         func_944720
    ctx->pc = 0x24BEE4u;
    SET_GPR_U32(ctx, 31, 0x24BEECu);
    ctx->pc = 0x24BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEE4u;
    // 0x24bee8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944720u, 0x24BEE4u, 0x24BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEECu;
label_24beec:
    // 0x24beec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24beecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24bef0: 0x924600cf  lbu         $a2, 0xCF($s2)
    ctx->pc = 0x24bef0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24bef4: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x24bef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24bef8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x24bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x24befc: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24befcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bf00: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x24bf00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x24bf04: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x24bf04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x24bf08: 0xa24300cf  sb          $v1, 0xCF($s2)
    ctx->pc = 0x24bf08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 3));
    // 0x24bf0c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bf10: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bf10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bf14: 0xc251218  jal         func_944860
    ctx->pc = 0x24BF14u;
    SET_GPR_U32(ctx, 31, 0x24BF1Cu);
    ctx->pc = 0x24BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF14u;
    // 0x24bf18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944860u, 0x24BF14u, 0x24BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF1Cu;
label_24bf1c:
    // 0x24bf1c: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bf20: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bf24: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bf24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bf28: 0xc250fd8  jal         func_943F60
    ctx->pc = 0x24BF28u;
    SET_GPR_U32(ctx, 31, 0x24BF30u);
    ctx->pc = 0x24BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF28u;
    // 0x24bf2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x943F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x943F60u, 0x24BF28u, 0x24BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF30u;
label_24bf30:
    // 0x24bf30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24bf30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24bf34: 0x924600cf  lbu         $a2, 0xCF($s2)
    ctx->pc = 0x24bf34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24bf38: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x24bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24bf3c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x24bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x24bf40: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bf44: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x24bf44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x24bf48: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x24bf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x24bf4c: 0xa24300cf  sb          $v1, 0xCF($s2)
    ctx->pc = 0x24bf4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 3));
    // 0x24bf50: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bf54: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bf54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bf58: 0xc251028  jal         func_9440A0
    ctx->pc = 0x24BF58u;
    SET_GPR_U32(ctx, 31, 0x24BF60u);
    ctx->pc = 0x24BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF58u;
    // 0x24bf5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9440A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9440A0u, 0x24BF58u, 0x24BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF60u;
label_24bf60:
    // 0x24bf60: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bf64: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bf68: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bf68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bf6c: 0xc2510d0  jal         func_944340
    ctx->pc = 0x24BF6Cu;
    SET_GPR_U32(ctx, 31, 0x24BF74u);
    ctx->pc = 0x24BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF6Cu;
    // 0x24bf70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944340u, 0x24BF6Cu, 0x24BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF74u;
label_24bf74:
    // 0x24bf74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24bf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24bf78: 0x924600cf  lbu         $a2, 0xCF($s2)
    ctx->pc = 0x24bf78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24bf7c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x24bf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24bf80: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x24bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x24bf84: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x24bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x24bf88: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x24bf88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x24bf8c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x24bf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x24bf90: 0xa24300cf  sb          $v1, 0xCF($s2)
    ctx->pc = 0x24bf90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 3));
    // 0x24bf94: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24bf98: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x24bf98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24bf9c: 0xc251120  jal         func_944480
    ctx->pc = 0x24BF9Cu;
    SET_GPR_U32(ctx, 31, 0x24BFA4u);
    ctx->pc = 0x24BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF9Cu;
    // 0x24bfa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944480u, 0x24BF9Cu, 0x24BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFA4u;
label_24bfa4:
    // 0x24bfa4: 0xc082324  jal         func_208C90
    ctx->pc = 0x24BFA4u;
    SET_GPR_U32(ctx, 31, 0x24BFACu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x24BFA4u, 0x24BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFACu;
label_24bfac:
    // 0x24bfac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24bfb0: 0x14430115  bne         $v0, $v1, . + 4 + (0x115 << 2)
    ctx->pc = 0x24BFB0u;
    {
        const bool branch_taken_0x24bfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24bfb0) {
            ctx->pc = 0x24C408u;
            goto label_24c408;
        }
    }
    ctx->pc = 0x24BFB8u;
    // 0x24bfb8: 0xc089d18  jal         func_227460
    ctx->pc = 0x24BFB8u;
    SET_GPR_U32(ctx, 31, 0x24BFC0u);
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x24BFB8u, 0x24BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFC0u;
label_24bfc0:
    // 0x24bfc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24bfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bfc4: 0x14430110  bne         $v0, $v1, . + 4 + (0x110 << 2)
    ctx->pc = 0x24BFC4u;
    {
        const bool branch_taken_0x24bfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24bfc4) {
            ctx->pc = 0x24C408u;
            goto label_24c408;
        }
    }
    ctx->pc = 0x24BFCCu;
    // 0x24bfcc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x24bfccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24bfd0: 0xc251308  jal         func_944C20
    ctx->pc = 0x24BFD0u;
    SET_GPR_U32(ctx, 31, 0x24BFD8u);
    ctx->pc = 0x24BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFD0u;
    // 0x24bfd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944C20u, 0x24BFD0u, 0x24BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFD8u;
label_24bfd8:
    // 0x24bfd8: 0xa64200ca  sh          $v0, 0xCA($s2)
    ctx->pc = 0x24bfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 202), (uint16_t)GPR_U32(ctx, 2));
    // 0x24bfdc: 0xc2512fc  jal         func_944BF0
    ctx->pc = 0x24BFDCu;
    SET_GPR_U32(ctx, 31, 0x24BFE4u);
    ctx->pc = 0x24BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFDCu;
    // 0x24bfe0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944BF0u, 0x24BFDCu, 0x24BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFE4u;
label_24bfe4:
    // 0x24bfe4: 0xa64200cc  sh          $v0, 0xCC($s2)
    ctx->pc = 0x24bfe4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 204), (uint16_t)GPR_U32(ctx, 2));
    // 0x24bfe8: 0xc2512ec  jal         func_944BB0
    ctx->pc = 0x24BFE8u;
    SET_GPR_U32(ctx, 31, 0x24BFF0u);
    ctx->pc = 0x24BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFE8u;
    // 0x24bfec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944BB0u, 0x24BFE8u, 0x24BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFF0u;
label_24bff0:
    // 0x24bff0: 0xa24200ce  sb          $v0, 0xCE($s2)
    ctx->pc = 0x24bff0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 206), (uint8_t)GPR_U32(ctx, 2));
    // 0x24bff4: 0xc2512dc  jal         func_944B70
    ctx->pc = 0x24BFF4u;
    SET_GPR_U32(ctx, 31, 0x24BFFCu);
    ctx->pc = 0x24BFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFF4u;
    // 0x24bff8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944B70u, 0x24BFF4u, 0x24BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFFCu;
label_24bffc:
    // 0x24bffc: 0x924500cf  lbu         $a1, 0xCF($s2)
    ctx->pc = 0x24bffcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c000: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x24c000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24c004: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x24c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c008: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c00c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x24c00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x24c010: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c014: 0xc2512cc  jal         func_944B30
    ctx->pc = 0x24C014u;
    SET_GPR_U32(ctx, 31, 0x24C01Cu);
    ctx->pc = 0x24C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C014u;
    // 0x24c018: 0xa24200cf  sb          $v0, 0xCF($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944B30u, 0x24C014u, 0x24C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C01Cu;
label_24c01c:
    // 0x24c01c: 0x924500cf  lbu         $a1, 0xCF($s2)
    ctx->pc = 0x24c01cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c020: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x24c020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24c024: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x24c024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x24c028: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24c028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24c02c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c030: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x24c030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x24c034: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c038: 0xc251774  jal         func_945DD0
    ctx->pc = 0x24C038u;
    SET_GPR_U32(ctx, 31, 0x24C040u);
    ctx->pc = 0x24C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C038u;
    // 0x24c03c: 0xa24200cf  sb          $v0, 0xCF($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x24C038u, 0x24C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C040u;
label_24c040:
    // 0x24c040: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24C040u;
    {
        const bool branch_taken_0x24c040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C040u;
        // 0x24c044: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c040) {
            ctx->pc = 0x24C0D8u;
            goto label_24c0d8;
        }
    }
    ctx->pc = 0x24C048u;
label_24c048:
    // 0x24c048: 0x300c0001  andi        $t4, $zero, 0x1
    ctx->pc = 0x24c048u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x24c04c: 0xa64200ca  sh          $v0, 0xCA($s2)
    ctx->pc = 0x24c04cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 202), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c050: 0x240bfffe  addiu       $t3, $zero, -0x2
    ctx->pc = 0x24c050u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c054: 0xa64200cc  sh          $v0, 0xCC($s2)
    ctx->pc = 0x24c054u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 204), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c058: 0x2409fffd  addiu       $t1, $zero, -0x3
    ctx->pc = 0x24c058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x24c05c: 0xa24200ce  sb          $v0, 0xCE($s2)
    ctx->pc = 0x24c05cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 206), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c060: 0xc5040  sll         $t2, $t4, 1
    ctx->pc = 0x24c060u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x24c064: 0x924d00cf  lbu         $t5, 0xCF($s2)
    ctx->pc = 0x24c064u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c068: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x24c068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x24c06c: 0xc4080  sll         $t0, $t4, 2
    ctx->pc = 0x24c06cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x24c070: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x24c070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x24c074: 0xc30c0  sll         $a2, $t4, 3
    ctx->pc = 0x24c074u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x24c078: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x24c078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x24c07c: 0xc1900  sll         $v1, $t4, 4
    ctx->pc = 0x24c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x24c080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c084: 0x1ab5824  and         $t3, $t5, $t3
    ctx->pc = 0x24c084u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x24c088: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x24c088u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x24c08c: 0xa24b00cf  sb          $t3, 0xCF($s2)
    ctx->pc = 0x24c08cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 11));
    // 0x24c090: 0x924b00cf  lbu         $t3, 0xCF($s2)
    ctx->pc = 0x24c090u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c094: 0x1694824  and         $t1, $t3, $t1
    ctx->pc = 0x24c094u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x24c098: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x24c098u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x24c09c: 0xa24900cf  sb          $t1, 0xCF($s2)
    ctx->pc = 0x24c09cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 9));
    // 0x24c0a0: 0x924900cf  lbu         $t1, 0xCF($s2)
    ctx->pc = 0x24c0a0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c0a4: 0x1273824  and         $a3, $t1, $a3
    ctx->pc = 0x24c0a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x24c0a8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x24c0a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x24c0ac: 0xa24700cf  sb          $a3, 0xCF($s2)
    ctx->pc = 0x24c0acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c0b0: 0x924700cf  lbu         $a3, 0xCF($s2)
    ctx->pc = 0x24c0b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c0b4: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x24c0b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x24c0b8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x24c0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x24c0bc: 0xa24500cf  sb          $a1, 0xCF($s2)
    ctx->pc = 0x24c0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 5));
    // 0x24c0c0: 0x924500cf  lbu         $a1, 0xCF($s2)
    ctx->pc = 0x24c0c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c0c4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x24c0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x24c0c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c0cc: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x24C0CCu;
    SET_GPR_U32(ctx, 31, 0x24C0D4u);
    ctx->pc = 0x24C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0CCu;
    // 0x24c0d0: 0xa24200cf  sb          $v0, 0xCF($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x24C0CCu, 0x24C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0D4u;
label_24c0d4:
    // 0x24c0d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24c0d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24c0d8:
    // 0x24c0d8: 0xc6630024  lwc1        $f3, 0x24($s3)
    ctx->pc = 0x24c0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x24c0dc: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x24c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x24c0e0: 0xc6620028  lwc1        $f2, 0x28($s3)
    ctx->pc = 0x24c0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24c0e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0e8: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x24c0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24c0ec: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x24c0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c0f0: 0xe643001c  swc1        $f3, 0x1C($s2)
    ctx->pc = 0x24c0f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x24c0f4: 0xe6420020  swc1        $f2, 0x20($s2)
    ctx->pc = 0x24c0f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x24c0f8: 0xe6410024  swc1        $f1, 0x24($s2)
    ctx->pc = 0x24c0f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x24c0fc: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x24c0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x24c100: 0xc6630034  lwc1        $f3, 0x34($s3)
    ctx->pc = 0x24c100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x24c104: 0xc6620038  lwc1        $f2, 0x38($s3)
    ctx->pc = 0x24c104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24c108: 0xc661003c  lwc1        $f1, 0x3C($s3)
    ctx->pc = 0x24c108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24c10c: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x24c10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c110: 0xe643002c  swc1        $f3, 0x2C($s2)
    ctx->pc = 0x24c110u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
    // 0x24c114: 0xe6420030  swc1        $f2, 0x30($s2)
    ctx->pc = 0x24c114u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x24c118: 0xe6410034  swc1        $f1, 0x34($s2)
    ctx->pc = 0x24c118u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    // 0x24c11c: 0xe6400038  swc1        $f0, 0x38($s2)
    ctx->pc = 0x24c11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
    // 0x24c120: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x24c120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c124: 0xe640003c  swc1        $f0, 0x3C($s2)
    ctx->pc = 0x24c124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
    // 0x24c128: 0x96540046  lhu         $s4, 0x46($s2)
    ctx->pc = 0x24c128u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x24c12c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24C12Cu;
    SET_GPR_U32(ctx, 31, 0x24C134u);
    ctx->pc = 0x24C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C12Cu;
    // 0x24c130: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24C12Cu, 0x24C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C134u;
label_24c134:
    // 0x24c134: 0x966b003c  lhu         $t3, 0x3C($s3)
    ctx->pc = 0x24c134u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x24c138: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x24c138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x24c13c: 0x8e4a008c  lw          $t2, 0x8C($s2)
    ctx->pc = 0x24c13cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c140: 0x344900ff  ori         $t1, $v0, 0xFF
    ctx->pc = 0x24c140u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x24c144: 0x2408ffe0  addiu       $t0, $zero, -0x20
    ctx->pc = 0x24c144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x24c148: 0x2407ff80  addiu       $a3, $zero, -0x80
    ctx->pc = 0x24c148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x24c14c: 0x2406ff03  addiu       $a2, $zero, -0xFD
    ctx->pc = 0x24c14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967043));
    // 0x24c150: 0x2405ff7f  addiu       $a1, $zero, -0x81
    ctx->pc = 0x24c150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x24c154: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x24c154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x24c158: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x24c158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x24c15c: 0x240204fa  addiu       $v0, $zero, 0x4FA
    ctx->pc = 0x24c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1274));
    // 0x24c160: 0x316b01ff  andi        $t3, $t3, 0x1FF
    ctx->pc = 0x24c160u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)511);
    // 0x24c164: 0x1494824  and         $t1, $t2, $t1
    ctx->pc = 0x24c164u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x24c168: 0xb5200  sll         $t2, $t3, 8
    ctx->pc = 0x24c168u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x24c16c: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x24c16cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x24c170: 0xae49008c  sw          $t1, 0x8C($s2)
    ctx->pc = 0x24c170u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 9));
    // 0x24c174: 0x926a003d  lbu         $t2, 0x3D($s3)
    ctx->pc = 0x24c174u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 61)));
    // 0x24c178: 0x92490092  lbu         $t1, 0x92($s2)
    ctx->pc = 0x24c178u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 146)));
    // 0x24c17c: 0xa56bc  dsll32      $t2, $t2, 26
    ctx->pc = 0x24c17cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 26));
    // 0x24c180: 0x1284024  and         $t0, $t1, $t0
    ctx->pc = 0x24c180u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & GPR_U64(ctx, 8));
    // 0x24c184: 0xa4efe  dsrl32      $t1, $t2, 27
    ctx->pc = 0x24c184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) >> (32 + 27));
    // 0x24c188: 0x3129001f  andi        $t1, $t1, 0x1F
    ctx->pc = 0x24c188u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)31);
    // 0x24c18c: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x24c18cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x24c190: 0xa2480092  sb          $t0, 0x92($s2)
    ctx->pc = 0x24c190u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 146), (uint8_t)GPR_U32(ctx, 8));
    // 0x24c194: 0x92690025  lbu         $t1, 0x25($s3)
    ctx->pc = 0x24c194u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 37)));
    // 0x24c198: 0x92480091  lbu         $t0, 0x91($s2)
    ctx->pc = 0x24c198u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 145)));
    // 0x24c19c: 0x3129007f  andi        $t1, $t1, 0x7F
    ctx->pc = 0x24c19cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x24c1a0: 0x1073824  and         $a3, $t0, $a3
    ctx->pc = 0x24c1a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x24c1a4: 0xe93825  or          $a3, $a3, $t1
    ctx->pc = 0x24c1a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 9));
    // 0x24c1a8: 0xa2470091  sb          $a3, 0x91($s2)
    ctx->pc = 0x24c1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c1ac: 0x92680024  lbu         $t0, 0x24($s3)
    ctx->pc = 0x24c1acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x24c1b0: 0x9247008c  lbu         $a3, 0x8C($s2)
    ctx->pc = 0x24c1b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c1b4: 0x3108003f  andi        $t0, $t0, 0x3F
    ctx->pc = 0x24c1b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x24c1b8: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x24c1b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x24c1bc: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x24c1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x24c1c0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x24c1c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x24c1c4: 0xa246008c  sb          $a2, 0x8C($s2)
    ctx->pc = 0x24c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 6));
    // 0x24c1c8: 0x8e47008c  lw          $a3, 0x8C($s2)
    ctx->pc = 0x24c1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c1cc: 0x92460091  lbu         $a2, 0x91($s2)
    ctx->pc = 0x24c1ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 145)));
    // 0x24c1d0: 0x73bfc  dsll32      $a3, $a3, 15
    ctx->pc = 0x24c1d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 15));
    // 0x24c1d4: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x24c1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x24c1d8: 0x735fe  dsrl32      $a2, $a3, 23
    ctx->pc = 0x24c1d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) >> (32 + 23));
    // 0x24c1dc: 0x2cc60005  sltiu       $a2, $a2, 0x5
    ctx->pc = 0x24c1dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x24c1e0: 0x631c0  sll         $a2, $a2, 7
    ctx->pc = 0x24c1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
    // 0x24c1e4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x24c1e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x24c1e8: 0xa2450091  sb          $a1, 0x91($s2)
    ctx->pc = 0x24c1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 145), (uint8_t)GPR_U32(ctx, 5));
    // 0x24c1ec: 0x8e46008c  lw          $a2, 0x8C($s2)
    ctx->pc = 0x24c1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c1f0: 0x92450092  lbu         $a1, 0x92($s2)
    ctx->pc = 0x24c1f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 146)));
    // 0x24c1f4: 0x633fc  dsll32      $a2, $a2, 15
    ctx->pc = 0x24c1f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 15));
    // 0x24c1f8: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x24c1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x24c1fc: 0x62dfe  dsrl32      $a1, $a2, 23
    ctx->pc = 0x24c1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) >> (32 + 23));
    // 0x24c200: 0x38a5000d  xori        $a1, $a1, 0xD
    ctx->pc = 0x24c200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)13);
    // 0x24c204: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x24c204u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24c208: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x24c208u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x24c20c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x24c20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x24c210: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24C210u;
    {
        const bool branch_taken_0x24c210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C210u;
        // 0x24c214: 0xa2440092  sb          $a0, 0x92($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 146), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c210) {
            ctx->pc = 0x24C240u;
            goto label_24c240;
        }
    }
    ctx->pc = 0x24C218u;
    // 0x24c218: 0x24021055  addiu       $v0, $zero, 0x1055
    ctx->pc = 0x24c218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4181));
    // 0x24c21c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C21Cu;
    {
        const bool branch_taken_0x24c21c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24c21c) {
            ctx->pc = 0x24C240u;
            goto label_24c240;
        }
    }
    ctx->pc = 0x24C224u;
    // 0x24c224: 0x9244008c  lbu         $a0, 0x8C($s2)
    ctx->pc = 0x24c224u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c228: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x24c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c22c: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x24c22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x24c230: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x24c230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x24c234: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c238: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C238u;
    {
        const bool branch_taken_0x24c238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C238u;
        // 0x24c23c: 0xa242008c  sb          $v0, 0x8C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c238) {
            ctx->pc = 0x24C258u;
            goto label_24c258;
        }
    }
    ctx->pc = 0x24C240u;
label_24c240:
    // 0x24c240: 0x9244008c  lbu         $a0, 0x8C($s2)
    ctx->pc = 0x24c240u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x24c244: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x24c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c248: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x24c248u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x24c24c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x24c24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x24c250: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c254: 0xa242008c  sb          $v0, 0x8C($s2)
    ctx->pc = 0x24c254u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 2));
label_24c258:
    // 0x24c258: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x24c258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24c25c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x24c25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24c260: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x24c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c264: 0xa2430090  sb          $v1, 0x90($s2)
    ctx->pc = 0x24c264u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 144), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c268: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x24c268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24c26c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x24c26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x24c270: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x24c270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x24c274: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x24c274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x24c278: 0xa2430033  sb          $v1, 0x33($s2)
    ctx->pc = 0x24c278u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c27c: 0xc6430068  lwc1        $f3, 0x68($s2)
    ctx->pc = 0x24c27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x24c280: 0xc642006c  lwc1        $f2, 0x6C($s2)
    ctx->pc = 0x24c280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24c284: 0xc6410070  lwc1        $f1, 0x70($s2)
    ctx->pc = 0x24c284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24c288: 0xc6400074  lwc1        $f0, 0x74($s2)
    ctx->pc = 0x24c288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c28c: 0xe6430094  swc1        $f3, 0x94($s2)
    ctx->pc = 0x24c28cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 148), bits); }
    // 0x24c290: 0xe6420098  swc1        $f2, 0x98($s2)
    ctx->pc = 0x24c290u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 152), bits); }
    // 0x24c294: 0xe641009c  swc1        $f1, 0x9C($s2)
    ctx->pc = 0x24c294u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 156), bits); }
    // 0x24c298: 0xe64000a0  swc1        $f0, 0xA0($s2)
    ctx->pc = 0x24c298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 160), bits); }
    // 0x24c29c: 0xc6430078  lwc1        $f3, 0x78($s2)
    ctx->pc = 0x24c29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x24c2a0: 0xc642007c  lwc1        $f2, 0x7C($s2)
    ctx->pc = 0x24c2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24c2a4: 0xc6410080  lwc1        $f1, 0x80($s2)
    ctx->pc = 0x24c2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24c2a8: 0xc6400084  lwc1        $f0, 0x84($s2)
    ctx->pc = 0x24c2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c2ac: 0xe64300a4  swc1        $f3, 0xA4($s2)
    ctx->pc = 0x24c2acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 164), bits); }
    // 0x24c2b0: 0xe64200a8  swc1        $f2, 0xA8($s2)
    ctx->pc = 0x24c2b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 168), bits); }
    // 0x24c2b4: 0xe64100ac  swc1        $f1, 0xAC($s2)
    ctx->pc = 0x24c2b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 172), bits); }
    // 0x24c2b8: 0xe64000b0  swc1        $f0, 0xB0($s2)
    ctx->pc = 0x24c2b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 176), bits); }
    // 0x24c2bc: 0xc6420088  lwc1        $f2, 0x88($s2)
    ctx->pc = 0x24c2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24c2c0: 0xc641008c  lwc1        $f1, 0x8C($s2)
    ctx->pc = 0x24c2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24c2c4: 0xc6400090  lwc1        $f0, 0x90($s2)
    ctx->pc = 0x24c2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24c2c8: 0xe64200b4  swc1        $f2, 0xB4($s2)
    ctx->pc = 0x24c2c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    // 0x24c2cc: 0xe64100b8  swc1        $f1, 0xB8($s2)
    ctx->pc = 0x24c2ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
    // 0x24c2d0: 0xe64000bc  swc1        $f0, 0xBC($s2)
    ctx->pc = 0x24c2d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 188), bits); }
    // 0x24c2d4: 0x1440feb4  bnez        $v0, . + 4 + (-0x14C << 2)
    ctx->pc = 0x24C2D4u;
    {
        const bool branch_taken_0x24c2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C2D4u;
        // 0x24c2d8: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c2d4) {
            ctx->pc = 0x24BDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bda8;
        }
    }
    ctx->pc = 0x24C2DCu;
    // 0x24c2dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24c2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2e0: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x24c2e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2e4: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x24c2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_24c2e8:
    // 0x24c2e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x24c2e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2ec: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x24c2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_24c2f0:
    // 0x24c2f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24c2f4: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x24c2f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x24c2f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24c2fc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C2FCu;
    {
        const bool branch_taken_0x24c2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c2fc) {
            ctx->pc = 0x24C320u;
            goto label_24c320;
        }
    }
    ctx->pc = 0x24C304u;
    // 0x24c304: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x24c304u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c308: 0xc091108  jal         func_244420
    ctx->pc = 0x24C308u;
    SET_GPR_U32(ctx, 31, 0x24C310u);
    ctx->pc = 0x24C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C308u;
    // 0x24c30c: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244420u, 0x24C308u, 0x24C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C310u;
label_24c310:
    // 0x24c310: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x24c310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x24c314: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24C314u;
    {
        const bool branch_taken_0x24c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C314u;
        // 0x24c318: 0xa0620048  sb          $v0, 0x48($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c314) {
            ctx->pc = 0x24C338u;
            goto label_24c338;
        }
    }
    ctx->pc = 0x24C31Cu;
    // 0x24c31c: 0x0  nop
    ctx->pc = 0x24c31cu;
    // NOP
label_24c320:
    // 0x24c320: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x24c320u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c324: 0xc0910d8  jal         func_244360
    ctx->pc = 0x24C324u;
    SET_GPR_U32(ctx, 31, 0x24C32Cu);
    ctx->pc = 0x24C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C324u;
    // 0x24c328: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244360u, 0x24C324u, 0x24C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C32Cu;
label_24c32c:
    // 0x24c32c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x24c32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x24c330: 0xa0620048  sb          $v0, 0x48($v1)
    ctx->pc = 0x24c330u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c334: 0x0  nop
    ctx->pc = 0x24c334u;
    // NOP
label_24c338:
    // 0x24c338: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x24c338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x24c33c: 0x2a830020  slti        $v1, $s4, 0x20
    ctx->pc = 0x24c33cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x24c340: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24C340u;
    {
        const bool branch_taken_0x24c340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C340u;
        // 0x24c344: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c340) {
            ctx->pc = 0x24C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c2f0;
        }
    }
    ctx->pc = 0x24C348u;
    // 0x24c348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x24c348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24c34c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x24c34cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x24c350: 0x2a030020  slti        $v1, $s0, 0x20
    ctx->pc = 0x24c350u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x24c354: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x24C354u;
    {
        const bool branch_taken_0x24c354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C354u;
        // 0x24c358: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c354) {
            ctx->pc = 0x24C2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c2e8;
        }
    }
    ctx->pc = 0x24C35Cu;
    // 0x24c35c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x24c35cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x24c360: 0x26b50040  addiu       $s5, $s5, 0x40
    ctx->pc = 0x24c360u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x24c364: 0x2ac30002  slti        $v1, $s6, 0x2
    ctx->pc = 0x24c364u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24c368: 0x27de6900  addiu       $fp, $fp, 0x6900
    ctx->pc = 0x24c368u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 26880));
    // 0x24c36c: 0x1460fe86  bnez        $v1, . + 4 + (-0x17A << 2)
    ctx->pc = 0x24C36Cu;
    {
        const bool branch_taken_0x24c36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C36Cu;
        // 0x24c370: 0x26f70002  addiu       $s7, $s7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c36c) {
            ctx->pc = 0x24BD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bd88;
        }
    }
    ctx->pc = 0x24C374u;
    // 0x24c374: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x24C374u;
    {
        const bool branch_taken_0x24c374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C374u;
        // 0x24c378: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c374) {
            ctx->pc = 0x24C458u;
            goto label_24c458;
        }
    }
    ctx->pc = 0x24C37Cu;
label_24c37c:
    // 0x24c37c: 0x26440148  addiu       $a0, $s2, 0x148
    ctx->pc = 0x24c37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
    // 0x24c380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24c380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c384: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24C384u;
    SET_GPR_U32(ctx, 31, 0x24C38Cu);
    ctx->pc = 0x24C388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C384u;
    // 0x24c388: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24C384u, 0x24C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C38Cu;
label_24c38c:
    // 0x24c38c: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x24C38Cu;
    SET_GPR_U32(ctx, 31, 0x24C394u);
    ctx->pc = 0x24C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C38Cu;
    // 0x24c390: 0x96e40000  lhu         $a0, 0x0($s7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x24C38Cu, 0x24C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C394u;
label_24c394:
    // 0x24c394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c398: 0xc08695c  jal         func_21A570
    ctx->pc = 0x24C398u;
    SET_GPR_U32(ctx, 31, 0x24C3A0u);
    ctx->pc = 0x24C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C398u;
    // 0x24c39c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A570u, 0x24C398u, 0x24C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3A0u;
label_24c3a0:
    // 0x24c3a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c3a4: 0x26440148  addiu       $a0, $s2, 0x148
    ctx->pc = 0x24c3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
    // 0x24c3a8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24C3A8u;
    SET_GPR_U32(ctx, 31, 0x24C3B0u);
    ctx->pc = 0x24C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3A8u;
    // 0x24c3ac: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24C3A8u, 0x24C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3B0u;
label_24c3b0:
    // 0x24c3b0: 0x26440247  addiu       $a0, $s2, 0x247
    ctx->pc = 0x24c3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 583));
    // 0x24c3b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24c3b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c3b8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24C3B8u;
    SET_GPR_U32(ctx, 31, 0x24C3C0u);
    ctx->pc = 0x24C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3B8u;
    // 0x24c3bc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24C3B8u, 0x24C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3C0u;
label_24c3c0:
    // 0x24c3c0: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x24C3C0u;
    SET_GPR_U32(ctx, 31, 0x24C3C8u);
    ctx->pc = 0x24C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3C0u;
    // 0x24c3c4: 0x96e40000  lhu         $a0, 0x0($s7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x24C3C0u, 0x24C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3C8u;
label_24c3c8:
    // 0x24c3c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c3cc: 0xc086834  jal         func_21A0D0
    ctx->pc = 0x24C3CCu;
    SET_GPR_U32(ctx, 31, 0x24C3D4u);
    ctx->pc = 0x24C3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3CCu;
    // 0x24c3d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0D0u, 0x24C3CCu, 0x24C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3D4u;
label_24c3d4:
    // 0x24c3d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c3d8: 0x26440247  addiu       $a0, $s2, 0x247
    ctx->pc = 0x24c3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 583));
    // 0x24c3dc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24C3DCu;
    SET_GPR_U32(ctx, 31, 0x24C3E4u);
    ctx->pc = 0x24C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3DCu;
    // 0x24c3e0: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24C3DCu, 0x24C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3E4u;
label_24c3e4:
    // 0x24c3e4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x24c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x24c3e8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24c3ec: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x24c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x24c3f0: 0x5443fe80  bnel        $v0, $v1, . + 4 + (-0x180 << 2)
    ctx->pc = 0x24C3F0u;
    {
        const bool branch_taken_0x24c3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24c3f0) {
            ctx->pc = 0x24C3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C3F0u;
            // 0x24c3f4: 0x96e40000  lhu         $a0, 0x0($s7) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24BDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bdf4;
        }
    }
    ctx->pc = 0x24C3F8u;
    // 0x24c3f8: 0x1000fe79  b           . + 4 + (-0x187 << 2)
    ctx->pc = 0x24C3F8u;
    {
        const bool branch_taken_0x24c3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3F8u;
        // 0x24c3fc: 0x96e40000  lhu         $a0, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3f8) {
            ctx->pc = 0x24BDE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bde0;
        }
    }
    ctx->pc = 0x24C400u;
label_24c400:
    // 0x24c400: 0x1000feaa  b           . + 4 + (-0x156 << 2)
    ctx->pc = 0x24C400u;
    {
        const bool branch_taken_0x24c400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C400u;
        // 0x24c404: 0xa2800003  sb          $zero, 0x3($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c400) {
            ctx->pc = 0x24BEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24beac;
        }
    }
    ctx->pc = 0x24C408u;
label_24c408:
    // 0x24c408: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c40c: 0x30060001  andi        $a2, $zero, 0x1
    ctx->pc = 0x24c40cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x24c410: 0xa64200ca  sh          $v0, 0xCA($s2)
    ctx->pc = 0x24c410u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 202), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c414: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x24c414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c418: 0xa64200cc  sh          $v0, 0xCC($s2)
    ctx->pc = 0x24c418u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 204), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c41c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x24c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x24c420: 0xa24200ce  sb          $v0, 0xCE($s2)
    ctx->pc = 0x24c420u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 206), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c424: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24c424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c428: 0x924700cf  lbu         $a3, 0xCF($s2)
    ctx->pc = 0x24c428u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c42c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x24c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x24c430: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x24c430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x24c434: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x24c434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x24c438: 0xa24500cf  sb          $a1, 0xCF($s2)
    ctx->pc = 0x24c438u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 5));
    // 0x24c43c: 0x924500cf  lbu         $a1, 0xCF($s2)
    ctx->pc = 0x24c43cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 207)));
    // 0x24c440: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x24c440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x24c444: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c448: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x24C448u;
    SET_GPR_U32(ctx, 31, 0x24C450u);
    ctx->pc = 0x24C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C448u;
    // 0x24c44c: 0xa24200cf  sb          $v0, 0xCF($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 207), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x24C448u, 0x24C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C450u;
label_24c450:
    // 0x24c450: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x24C450u;
    {
        const bool branch_taken_0x24c450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C450u;
        // 0x24c454: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c450) {
            ctx->pc = 0x24C0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c0d8;
        }
    }
    ctx->pc = 0x24C458u;
label_24c458:
    // 0x24c458: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x24c458u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c45c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x24c45cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c460: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x24c460u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c464: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24c464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c468: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24c468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c46c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24c46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c470: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24c470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c478: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c47c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C47Cu;
        // 0x24c480: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C484u;
    // 0x24c484: 0x0  nop
    ctx->pc = 0x24c484u;
    // NOP
    // 0x24c488: 0x0  nop
    ctx->pc = 0x24c488u;
    // NOP
    // 0x24c48c: 0x0  nop
    ctx->pc = 0x24c48cu;
    // NOP
    // 0x24c490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24c494: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24c494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24c498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24c49c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c4a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24c4a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c4a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24c4a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24c4acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24C4B0u;
    SET_GPR_U32(ctx, 31, 0x24C4B8u);
    ctx->pc = 0x24C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4B0u;
    // 0x24c4b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24C4B0u, 0x24C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4B8u;
label_24c4b8:
    // 0x24c4b8: 0x960c003c  lhu         $t4, 0x3C($s0)
    ctx->pc = 0x24c4b8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x24c4bc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x24c4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x24c4c0: 0x8e2b0024  lw          $t3, 0x24($s1)
    ctx->pc = 0x24c4c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c4c4: 0x346a00ff  ori         $t2, $v1, 0xFF
    ctx->pc = 0x24c4c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)255);
    // 0x24c4c8: 0x2409ffe0  addiu       $t1, $zero, -0x20
    ctx->pc = 0x24c4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x24c4cc: 0x2408ff80  addiu       $t0, $zero, -0x80
    ctx->pc = 0x24c4ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x24c4d0: 0x2407ff03  addiu       $a3, $zero, -0xFD
    ctx->pc = 0x24c4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967043));
    // 0x24c4d4: 0x2406ff7f  addiu       $a2, $zero, -0x81
    ctx->pc = 0x24c4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x24c4d8: 0x2405ffdf  addiu       $a1, $zero, -0x21
    ctx->pc = 0x24c4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x24c4dc: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x24c4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x24c4e0: 0x240304fa  addiu       $v1, $zero, 0x4FA
    ctx->pc = 0x24c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1274));
    // 0x24c4e4: 0x318c01ff  andi        $t4, $t4, 0x1FF
    ctx->pc = 0x24c4e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)511);
    // 0x24c4e8: 0x16a5024  and         $t2, $t3, $t2
    ctx->pc = 0x24c4e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x24c4ec: 0xc5a00  sll         $t3, $t4, 8
    ctx->pc = 0x24c4ecu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
    // 0x24c4f0: 0x14b5025  or          $t2, $t2, $t3
    ctx->pc = 0x24c4f0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 11));
    // 0x24c4f4: 0xae2a0024  sw          $t2, 0x24($s1)
    ctx->pc = 0x24c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 10));
    // 0x24c4f8: 0x920b003d  lbu         $t3, 0x3D($s0)
    ctx->pc = 0x24c4f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x24c4fc: 0x922a002a  lbu         $t2, 0x2A($s1)
    ctx->pc = 0x24c4fcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x24c500: 0xb5ebc  dsll32      $t3, $t3, 26
    ctx->pc = 0x24c500u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 26));
    // 0x24c504: 0x1494824  and         $t1, $t2, $t1
    ctx->pc = 0x24c504u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x24c508: 0xb56fe  dsrl32      $t2, $t3, 27
    ctx->pc = 0x24c508u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) >> (32 + 27));
    // 0x24c50c: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x24c50cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x24c510: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x24c510u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x24c514: 0xa229002a  sb          $t1, 0x2A($s1)
    ctx->pc = 0x24c514u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 42), (uint8_t)GPR_U32(ctx, 9));
    // 0x24c518: 0x920a0025  lbu         $t2, 0x25($s0)
    ctx->pc = 0x24c518u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x24c51c: 0x92290029  lbu         $t1, 0x29($s1)
    ctx->pc = 0x24c51cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 41)));
    // 0x24c520: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x24c520u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x24c524: 0x1284024  and         $t0, $t1, $t0
    ctx->pc = 0x24c524u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & GPR_U64(ctx, 8));
    // 0x24c528: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x24c528u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x24c52c: 0xa2280029  sb          $t0, 0x29($s1)
    ctx->pc = 0x24c52cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 8));
    // 0x24c530: 0x92090024  lbu         $t1, 0x24($s0)
    ctx->pc = 0x24c530u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x24c534: 0x92280024  lbu         $t0, 0x24($s1)
    ctx->pc = 0x24c534u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c538: 0x3129003f  andi        $t1, $t1, 0x3F
    ctx->pc = 0x24c538u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)63);
    // 0x24c53c: 0x1073824  and         $a3, $t0, $a3
    ctx->pc = 0x24c53cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x24c540: 0x94080  sll         $t0, $t1, 2
    ctx->pc = 0x24c540u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x24c544: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x24c544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x24c548: 0xa2270024  sb          $a3, 0x24($s1)
    ctx->pc = 0x24c548u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c54c: 0x8e280024  lw          $t0, 0x24($s1)
    ctx->pc = 0x24c54cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c550: 0x92270029  lbu         $a3, 0x29($s1)
    ctx->pc = 0x24c550u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 41)));
    // 0x24c554: 0x843fc  dsll32      $t0, $t0, 15
    ctx->pc = 0x24c554u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 15));
    // 0x24c558: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x24c558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x24c55c: 0x83dfe  dsrl32      $a3, $t0, 23
    ctx->pc = 0x24c55cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) >> (32 + 23));
    // 0x24c560: 0x2ce70005  sltiu       $a3, $a3, 0x5
    ctx->pc = 0x24c560u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x24c564: 0x739c0  sll         $a3, $a3, 7
    ctx->pc = 0x24c564u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x24c568: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x24c568u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x24c56c: 0xa2260029  sb          $a2, 0x29($s1)
    ctx->pc = 0x24c56cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 6));
    // 0x24c570: 0x8e270024  lw          $a3, 0x24($s1)
    ctx->pc = 0x24c570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c574: 0x9226002a  lbu         $a2, 0x2A($s1)
    ctx->pc = 0x24c574u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x24c578: 0x73bfc  dsll32      $a3, $a3, 15
    ctx->pc = 0x24c578u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 15));
    // 0x24c57c: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x24c57cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x24c580: 0x735fe  dsrl32      $a2, $a3, 23
    ctx->pc = 0x24c580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) >> (32 + 23));
    // 0x24c584: 0x38c6000d  xori        $a2, $a2, 0xD
    ctx->pc = 0x24c584u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)13);
    // 0x24c588: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x24c588u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24c58c: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x24c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x24c590: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x24c590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x24c594: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24C594u;
    {
        const bool branch_taken_0x24c594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x24C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C594u;
        // 0x24c598: 0xa225002a  sb          $a1, 0x2A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 42), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c594) {
            ctx->pc = 0x24C5C4u;
            goto label_24c5c4;
        }
    }
    ctx->pc = 0x24C59Cu;
    // 0x24c59c: 0x24031055  addiu       $v1, $zero, 0x1055
    ctx->pc = 0x24c59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4181));
    // 0x24c5a0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C5A0u;
    {
        const bool branch_taken_0x24c5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24c5a0) {
            ctx->pc = 0x24C5C4u;
            goto label_24c5c4;
        }
    }
    ctx->pc = 0x24C5A8u;
    // 0x24c5a8: 0x92250024  lbu         $a1, 0x24($s1)
    ctx->pc = 0x24c5a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c5ac: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x24c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c5b0: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x24c5b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x24c5b4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x24c5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x24c5b8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x24c5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24c5bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C5BCu;
    {
        const bool branch_taken_0x24c5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5BCu;
        // 0x24c5c0: 0xa2230024  sb          $v1, 0x24($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c5bc) {
            ctx->pc = 0x24C5DCu;
            goto label_24c5dc;
        }
    }
    ctx->pc = 0x24C5C4u;
label_24c5c4:
    // 0x24c5c4: 0x92250024  lbu         $a1, 0x24($s1)
    ctx->pc = 0x24c5c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x24c5c8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x24c5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c5cc: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x24c5ccu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x24c5d0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x24c5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x24c5d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x24c5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24c5d8: 0xa2230024  sb          $v1, 0x24($s1)
    ctx->pc = 0x24c5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 3));
label_24c5dc:
    // 0x24c5dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24c5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c5e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24c5e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c5e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24C5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5ECu;
        // 0x24c5f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C5F4u;
    // 0x24c5f4: 0x0  nop
    ctx->pc = 0x24c5f4u;
    // NOP
    // 0x24c5f8: 0x0  nop
    ctx->pc = 0x24c5f8u;
    // NOP
    // 0x24c5fc: 0x0  nop
    ctx->pc = 0x24c5fcu;
    // NOP
    // 0x24c600: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C600u;
    {
        const bool branch_taken_0x24c600 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x24C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C600u;
        // 0x24c604: 0x30a3001f  andi        $v1, $a1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c600) {
            ctx->pc = 0x24C614u;
            goto label_24c614;
        }
    }
    ctx->pc = 0x24C608u;
    // 0x24c608: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x24C608u;
    {
        const bool branch_taken_0x24c608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c608) {
            ctx->pc = 0x24C614u;
            goto label_24c614;
        }
    }
    ctx->pc = 0x24C610u;
    // 0x24c610: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x24c610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_24c614:
    // 0x24c614: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x24c614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x24c618: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24c618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24c61c: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x24c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x24c620: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24c620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24c624: 0x2484c810  addiu       $a0, $a0, -0x37F0
    ctx->pc = 0x24c624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952976));
    // 0x24c628: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x24c628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24c62c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24c630: 0x3e00008  jr          $ra
    ctx->pc = 0x24C630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C630u;
        // 0x24c634: 0xa4660000  sh          $a2, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C638u;
    // 0x24c638: 0x0  nop
    ctx->pc = 0x24c638u;
    // NOP
    // 0x24c63c: 0x0  nop
    ctx->pc = 0x24c63cu;
    // NOP
    ctx->pc = 0x24c640u;
}
