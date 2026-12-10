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

// Function: sub_001C70A0
// Address: 0x1c70a0 - 0x1c72e0
void sub_001C70A0_0x1c70a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C70A0_0x1c70a0");
#endif

    switch (ctx->pc) {
        case 0x1c7104u: goto label_1c7104;
        case 0x1c7120u: goto label_1c7120;
        case 0x1c718cu: goto label_1c718c;
        case 0x1c71b8u: goto label_1c71b8;
        case 0x1c71f0u: goto label_1c71f0;
        case 0x1c7210u: goto label_1c7210;
        case 0x1c724cu: goto label_1c724c;
        case 0x1c728cu: goto label_1c728c;
        case 0x1c72a8u: goto label_1c72a8;
        case 0x1c72b0u: goto label_1c72b0;
        default: break;
    }

    ctx->pc = 0x1c70a0u;

    // 0x1c70a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c70a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c70a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c70a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c70a8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c70a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c70ac: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c70acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c70b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c70b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c70b4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c70b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c70b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c70b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c70bc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c70bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c70c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c70c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c70c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c70c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c70c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c70cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c70ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c70d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c70d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c70d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c70d8: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c70d8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c70dc: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c70dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c70e0: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c70e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c70e4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c70e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c70e8: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x1c70e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c70ec: 0xa3a700e8  sb          $a3, 0xE8($sp)
    ctx->pc = 0x1c70ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c70f0: 0xa3a600e9  sb          $a2, 0xE9($sp)
    ctx->pc = 0x1c70f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 233), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c70f4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C70F4u;
    {
        const bool branch_taken_0x1c70f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70F4u;
        // 0x1c70f8: 0xa3a500ea  sb          $a1, 0xEA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 234), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70f4) {
            ctx->pc = 0x1C7104u;
            goto label_1c7104;
        }
    }
    ctx->pc = 0x1C70FCu;
    // 0x1c70fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C70FCu;
    {
        const bool branch_taken_0x1c70fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70FCu;
        // 0x1c7100: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70fc) {
            ctx->pc = 0x1C7108u;
            goto label_1c7108;
        }
    }
    ctx->pc = 0x1C7104u;
label_1c7104:
    // 0x1c7104: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c7104u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c7108:
    // 0x1c7108: 0xa3a200eb  sb          $v0, 0xEB($sp)
    ctx->pc = 0x1c7108u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 235), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c710c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7110: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1c7110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1c7114: 0xdfa600e8  ld          $a2, 0xE8($sp)
    ctx->pc = 0x1c7114u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c7118: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7118u;
    SET_GPR_U32(ctx, 31, 0x1C7120u);
    ctx->pc = 0x1C711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7118u;
    // 0x1c711c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7118u, 0x1C7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7120u;
label_1c7120:
    // 0x1c7120: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c7120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c7124: 0x27a500b4  addiu       $a1, $sp, 0xB4
    ctx->pc = 0x1c7124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c7128: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x1c7128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x1c712c: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c712cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c7130: 0x96460002  lhu         $a2, 0x2($s2)
    ctx->pc = 0x1c7130u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1c7134: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c7134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c7138: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c713c: 0x24d70002  addiu       $s7, $a2, 0x2
    ctx->pc = 0x1c713cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1c7140: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c7140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c7144: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1c7144u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c7148: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c7148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c714c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c714cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c7150: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c7150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c7154: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c7154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c7158: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x1c7158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x1c715c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1c715cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1c7160: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c7160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c7164: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c7164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c7168: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c7168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c716c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c716cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c7170: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c7170u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c7174: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c7174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c7178: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x1c7178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x1c717c: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C717Cu;
    {
        const bool branch_taken_0x1c717c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C717Cu;
        // 0x1c7180: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c717c) {
            ctx->pc = 0x1C72A0u;
            goto label_1c72a0;
        }
    }
    ctx->pc = 0x1C7184u;
    // 0x1c7184: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c7184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7188: 0x27be00a4  addiu       $fp, $sp, 0xA4
    ctx->pc = 0x1c7188u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_1c718c:
    // 0x1c718c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7190: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1c7190u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c7194: 0xa010  mfhi        $s4
    ctx->pc = 0x1c7194u;
    SET_GPR_U64(ctx, 20, ctx->hi);
    // 0x1c7198: 0x12200043  beqz        $s1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C7198u;
    {
        const bool branch_taken_0x1c7198 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7198u;
        // 0x1c719c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7198) {
            ctx->pc = 0x1C72A8u;
            goto label_1c72a8;
        }
    }
    ctx->pc = 0x1C71A0u;
    // 0x1c71a0: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1c71a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c71a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c71a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c71a8: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1c71a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c71ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c71acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c71b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c71b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c71b4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1c71b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c71b8:
    // 0x1c71b8: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x1c71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1c71bc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c71bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71c0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c71c4: 0x245300b0  addiu       $s3, $v0, 0xB0
    ctx->pc = 0x1c71c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c71c8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c71c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c71cc: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c71ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c71d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c71d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c71d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c71d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71d8: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c71d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c71dc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c71dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71e0: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1c71e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1c71e4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1c71e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71e8: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C71E8u;
    SET_GPR_U32(ctx, 31, 0x1C71F0u);
    ctx->pc = 0x1C71ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C71E8u;
    // 0x1c71ec: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C71E8u, 0x1C71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71F0u;
label_1c71f0:
    // 0x1c71f0: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x1c71f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1c71f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c71f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c71f8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c71f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c71fc: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c71fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c7200: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x1c7200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x1c7204: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1c7204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c7208: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C7208u;
    SET_GPR_U32(ctx, 31, 0x1C7210u);
    ctx->pc = 0x1C720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7208u;
    // 0x1c720c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C7208u, 0x1C7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7210u;
label_1c7210:
    // 0x1c7210: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7210u;
    {
        const bool branch_taken_0x1c7210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7210) {
            ctx->pc = 0x1C7220u;
            goto label_1c7220;
        }
    }
    ctx->pc = 0x1C7218u;
    // 0x1c7218: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c7218u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c721c: 0x0  nop
    ctx->pc = 0x1c721cu;
    // NOP
label_1c7220:
    // 0x1c7220: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1c7220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c7224: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7224u;
    {
        const bool branch_taken_0x1c7224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7224) {
            ctx->pc = 0x1C7258u;
            goto label_1c7258;
        }
    }
    ctx->pc = 0x1C722Cu;
    // 0x1c722c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c722cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c7230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c7230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7234: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c7234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c7238: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7238u;
    {
        const bool branch_taken_0x1c7238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c7238) {
            ctx->pc = 0x1C7258u;
            goto label_1c7258;
        }
    }
    ctx->pc = 0x1C7240u;
    // 0x1c7240: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c7240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c7244: 0xc072b9c  jal         func_1CAE70
    ctx->pc = 0x1C7244u;
    SET_GPR_U32(ctx, 31, 0x1C724Cu);
    ctx->pc = 0x1C7248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7244u;
    // 0x1c7248: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAE70u, 0x1C7244u, 0x1C724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C724Cu;
label_1c724c:
    // 0x1c724c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C724Cu;
    {
        const bool branch_taken_0x1c724c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c724c) {
            ctx->pc = 0x1C7258u;
            goto label_1c7258;
        }
    }
    ctx->pc = 0x1C7254u;
    // 0x1c7254: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c7254u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c7258:
    // 0x1c7258: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c7258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c725c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7260: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7264: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c7264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c7268: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c7268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c726c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c726cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c7270: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c7270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c7274: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c7274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c7278: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c7278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c727c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c727cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c7280: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c7280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c7284: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7284u;
    SET_GPR_U32(ctx, 31, 0x1C728Cu);
    ctx->pc = 0x1C7288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7284u;
    // 0x1c7288: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7284u, 0x1C728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C728Cu;
label_1c728c:
    // 0x1c728c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c728cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c7290: 0x217182a  slt         $v1, $s0, $s7
    ctx->pc = 0x1c7290u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c7294: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1C7294u;
    {
        const bool branch_taken_0x1c7294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7294u;
        // 0x1c7298: 0x26b50018  addiu       $s5, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7294) {
            ctx->pc = 0x1C718Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c718c;
        }
    }
    ctx->pc = 0x1C729Cu;
    // 0x1c729c: 0x0  nop
    ctx->pc = 0x1c729cu;
    // NOP
label_1c72a0:
    // 0x1c72a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C72A0u;
    {
        const bool branch_taken_0x1c72a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c72a0) {
            ctx->pc = 0x1C72B0u;
            goto label_1c72b0;
        }
    }
    ctx->pc = 0x1C72A8u;
label_1c72a8:
    // 0x1c72a8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1C72A8u;
    {
        const bool branch_taken_0x1c72a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C72A8u;
        // 0x1c72ac: 0x951821  addu        $v1, $a0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c72a8) {
            ctx->pc = 0x1C71B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c71b8;
        }
    }
    ctx->pc = 0x1C72B0u;
label_1c72b0:
    // 0x1c72b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c72b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c72b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c72b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c72b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c72b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c72bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c72bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c72c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c72c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c72c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c72c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c72c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c72c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c72cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c72ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c72d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c72d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c72d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c72d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c72d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C72D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C72D8u;
        // 0x1c72dc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C72D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C72E0u;
}
