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

// Function: sub_002CB240
// Address: 0x2cb240 - 0x2cb8f0
void sub_002CB240_0x2cb240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB240_0x2cb240");
#endif

    switch (ctx->pc) {
        case 0x2cb2c4u: goto label_2cb2c4;
        case 0x2cb2f4u: goto label_2cb2f4;
        case 0x2cb324u: goto label_2cb324;
        case 0x2cb354u: goto label_2cb354;
        case 0x2cb390u: goto label_2cb390;
        case 0x2cb3a4u: goto label_2cb3a4;
        case 0x2cb428u: goto label_2cb428;
        case 0x2cb468u: goto label_2cb468;
        case 0x2cb4a0u: goto label_2cb4a0;
        case 0x2cb4e0u: goto label_2cb4e0;
        case 0x2cb514u: goto label_2cb514;
        case 0x2cb54cu: goto label_2cb54c;
        case 0x2cb590u: goto label_2cb590;
        case 0x2cb5d0u: goto label_2cb5d0;
        case 0x2cb5d8u: goto label_2cb5d8;
        case 0x2cb618u: goto label_2cb618;
        case 0x2cb650u: goto label_2cb650;
        case 0x2cb690u: goto label_2cb690;
        case 0x2cb6c4u: goto label_2cb6c4;
        case 0x2cb6f8u: goto label_2cb6f8;
        case 0x2cb738u: goto label_2cb738;
        case 0x2cb778u: goto label_2cb778;
        case 0x2cb780u: goto label_2cb780;
        case 0x2cb7b4u: goto label_2cb7b4;
        case 0x2cb7f8u: goto label_2cb7f8;
        case 0x2cb840u: goto label_2cb840;
        case 0x2cb848u: goto label_2cb848;
        case 0x2cb85cu: goto label_2cb85c;
        case 0x2cb8a4u: goto label_2cb8a4;
        case 0x2cb8d8u: goto label_2cb8d8;
        default: break;
    }

    ctx->pc = 0x2cb240u;

    // 0x2cb240: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x2cb240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x2cb244: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2cb244u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2cb248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb24c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb250: 0xc4425250  lwc1        $f2, 0x5250($v0)
    ctx->pc = 0x2cb250u;
    { uint32_t bits = FAST_READ32(0x395250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cb254: 0x25295280  addiu       $t1, $t1, 0x5280
    ctx->pc = 0x2cb254u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21120));
    // 0x2cb258: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x2cb258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2cb25c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2cb25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cb260: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb264: 0xc4455254  lwc1        $f5, 0x5254($v0)
    ctx->pc = 0x2cb264u;
    { uint32_t bits = FAST_READ32(0x395254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2cb268: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x2cb268u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2cb26c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb270: 0xc4415258  lwc1        $f1, 0x5258($v0)
    ctx->pc = 0x2cb270u;
    { uint32_t bits = FAST_READ32(0x395258u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb274: 0xe7a50114  swc1        $f5, 0x114($sp)
    ctx->pc = 0x2cb274u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x2cb278: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb27c: 0xc444525c  lwc1        $f4, 0x525C($v0)
    ctx->pc = 0x2cb27cu;
    { uint32_t bits = FAST_READ32(0x39525Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2cb280: 0xe7a10118  swc1        $f1, 0x118($sp)
    ctx->pc = 0x2cb280u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x2cb284: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb288: 0xc4405260  lwc1        $f0, 0x5260($v0)
    ctx->pc = 0x2cb288u;
    { uint32_t bits = FAST_READ32(0x395260u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb28c: 0xe7a4011c  swc1        $f4, 0x11C($sp)
    ctx->pc = 0x2cb28cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x2cb290: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb294: 0xc4435264  lwc1        $f3, 0x5264($v0)
    ctx->pc = 0x2cb294u;
    { uint32_t bits = FAST_READ32(0x395264u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2cb298: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x2cb298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x2cb29c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb2a0: 0xc4425268  lwc1        $f2, 0x5268($v0)
    ctx->pc = 0x2cb2a0u;
    { uint32_t bits = FAST_READ32(0x395268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cb2a4: 0xe7a30124  swc1        $f3, 0x124($sp)
    ctx->pc = 0x2cb2a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x2cb2a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb2ac: 0xc441526c  lwc1        $f1, 0x526C($v0)
    ctx->pc = 0x2cb2acu;
    { uint32_t bits = FAST_READ32(0x39526Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb2b0: 0xe7a20128  swc1        $f2, 0x128($sp)
    ctx->pc = 0x2cb2b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x2cb2b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cb2b8: 0xc4405270  lwc1        $f0, 0x5270($v0)
    ctx->pc = 0x2cb2b8u;
    { uint32_t bits = FAST_READ32(0x395270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb2bc: 0xe7a1012c  swc1        $f1, 0x12C($sp)
    ctx->pc = 0x2cb2bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x2cb2c0: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x2cb2c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_2cb2c4:
    // 0x2cb2c4: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2cb2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2cb2c8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2cb2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2cb2cc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2cb2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2cb2d0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2cb2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2cb2d4: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x2cb2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x2cb2d8: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x2cb2d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x2cb2dc: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CB2DCu;
    {
        const bool branch_taken_0x2cb2dc = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2CB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB2DCu;
        // 0x2cb2e0: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb2dc) {
            ctx->pc = 0x2CB2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb2c4;
        }
    }
    ctx->pc = 0x2CB2E4u;
    // 0x2cb2e4: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2cb2e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2cb2e8: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x2cb2e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2cb2ec: 0x252952c0  addiu       $t1, $t1, 0x52C0
    ctx->pc = 0x2cb2ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21184));
    // 0x2cb2f0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2cb2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2cb2f4:
    // 0x2cb2f4: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2cb2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2cb2f8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2cb2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2cb2fc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2cb2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2cb300: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2cb300u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2cb304: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x2cb304u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x2cb308: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x2cb308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x2cb30c: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CB30Cu;
    {
        const bool branch_taken_0x2cb30c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB30Cu;
        // 0x2cb310: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb30c) {
            ctx->pc = 0x2CB2F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb2f4;
        }
    }
    ctx->pc = 0x2CB314u;
    // 0x2cb314: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2cb314u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2cb318: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x2cb318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cb31c: 0x25295300  addiu       $t1, $t1, 0x5300
    ctx->pc = 0x2cb31cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21248));
    // 0x2cb320: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2cb320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2cb324:
    // 0x2cb324: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2cb324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2cb328: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2cb328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2cb32c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2cb32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2cb330: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2cb330u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2cb334: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x2cb334u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x2cb338: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x2cb338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x2cb33c: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CB33Cu;
    {
        const bool branch_taken_0x2cb33c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2CB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB33Cu;
        // 0x2cb340: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb33c) {
            ctx->pc = 0x2CB324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb324;
        }
    }
    ctx->pc = 0x2CB344u;
    // 0x2cb344: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2cb344u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2cb348: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x2cb348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2cb34c: 0x25295340  addiu       $t1, $t1, 0x5340
    ctx->pc = 0x2cb34cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21312));
    // 0x2cb350: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2cb350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2cb354:
    // 0x2cb354: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2cb354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2cb358: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2cb358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2cb35c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2cb35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2cb360: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2cb360u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2cb364: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x2cb364u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x2cb368: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x2cb368u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x2cb36c: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CB36Cu;
    {
        const bool branch_taken_0x2cb36c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB36Cu;
        // 0x2cb370: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb36c) {
            ctx->pc = 0x2CB354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb354;
        }
    }
    ctx->pc = 0x2CB374u;
    // 0x2cb374: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2cb374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2cb378: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB378u;
    {
        const bool branch_taken_0x2cb378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cb378) {
            ctx->pc = 0x2CB390u;
            goto label_2cb390;
        }
    }
    ctx->pc = 0x2CB380u;
    // 0x2cb380: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2cb380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2cb384: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb388: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CB388u;
    {
        const bool branch_taken_0x2cb388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb388) {
            ctx->pc = 0x2CB3D8u;
            goto label_2cb3d8;
        }
    }
    ctx->pc = 0x2CB390u;
label_2cb390:
    // 0x2cb390: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CB390u;
    {
        const bool branch_taken_0x2cb390 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x2cb390) {
            ctx->pc = 0x2CB394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB390u;
            // 0x2cb394: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB3A4u;
            goto label_2cb3a4;
        }
    }
    ctx->pc = 0x2CB398u;
    // 0x2cb398: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2cb398u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb39c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB39Cu;
    {
        const bool branch_taken_0x2cb39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB39Cu;
        // 0x2cb3a0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb39c) {
            ctx->pc = 0x2CB3BCu;
            goto label_2cb3bc;
        }
    }
    ctx->pc = 0x2CB3A4u;
label_2cb3a4:
    // 0x2cb3a4: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x2cb3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2cb3a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2cb3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2cb3ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2cb3acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb3b0: 0x0  nop
    ctx->pc = 0x2cb3b0u;
    // NOP
    // 0x2cb3b4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2cb3b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2cb3b8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2cb3b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2cb3bc:
    // 0x2cb3bc: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb3c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2cb3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2cb3c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2cb3c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb3c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb3c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb3cc: 0x0  nop
    ctx->pc = 0x2cb3ccu;
    // NOP
    // 0x2cb3d0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2cb3d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2cb3d4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x2cb3d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2cb3d8:
    // 0x2cb3d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2cb3d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb3dc: 0x0  nop
    ctx->pc = 0x2cb3dcu;
    // NOP
    // 0x2cb3e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2cb3e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb3e4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB3E4u;
    {
        const bool branch_taken_0x2cb3e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb3e4) {
            ctx->pc = 0x2CB3F0u;
            goto label_2cb3f0;
        }
    }
    ctx->pc = 0x2CB3ECu;
    // 0x2cb3ec: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2cb3ecu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2cb3f0:
    // 0x2cb3f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2cb3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cb3f4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2cb3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cb3f8: 0x506200e1  beql        $v1, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2CB3F8u;
    {
        const bool branch_taken_0x2cb3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb3f8) {
            ctx->pc = 0x2CB3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB3F8u;
            // 0x2cb3fc: 0x3c023f66  lui         $v0, 0x3F66 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB780u;
            goto label_2cb780;
        }
    }
    ctx->pc = 0x2CB400u;
    // 0x2cb400: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2cb400u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cb404: 0x10680074  beq         $v1, $t0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2CB404u;
    {
        const bool branch_taken_0x2cb404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x2cb404) {
            ctx->pc = 0x2CB5D8u;
            goto label_2cb5d8;
        }
    }
    ctx->pc = 0x2CB40Cu;
    // 0x2cb40c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2cb40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb410: 0x10670071  beq         $v1, $a3, . + 4 + (0x71 << 2)
    ctx->pc = 0x2CB410u;
    {
        const bool branch_taken_0x2cb410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2cb410) {
            ctx->pc = 0x2CB5D8u;
            goto label_2cb5d8;
        }
    }
    ctx->pc = 0x2CB418u;
    // 0x2cb418: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB418u;
    {
        const bool branch_taken_0x2cb418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb418) {
            ctx->pc = 0x2CB41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB418u;
            // 0x2cb41c: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB428u;
            goto label_2cb428;
        }
    }
    ctx->pc = 0x2CB420u;
    // 0x2cb420: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x2CB420u;
    {
        const bool branch_taken_0x2cb420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb420) {
            ctx->pc = 0x2CB848u;
            goto label_2cb848;
        }
    }
    ctx->pc = 0x2CB428u;
label_2cb428:
    // 0x2cb428: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2cb428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cb42c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x2cb42cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cb430: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x2cb430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2cb434: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x2cb434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2cb438: 0x10680036  beq         $v1, $t0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2CB438u;
    {
        const bool branch_taken_0x2cb438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x2cb438) {
            ctx->pc = 0x2CB514u;
            goto label_2cb514;
        }
    }
    ctx->pc = 0x2CB440u;
    // 0x2cb440: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cb440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cb444: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2CB444u;
    {
        const bool branch_taken_0x2cb444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb444) {
            ctx->pc = 0x2CB514u;
            goto label_2cb514;
        }
    }
    ctx->pc = 0x2CB44Cu;
    // 0x2cb44c: 0x10670006  beq         $v1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB44Cu;
    {
        const bool branch_taken_0x2cb44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2cb44c) {
            ctx->pc = 0x2CB468u;
            goto label_2cb468;
        }
    }
    ctx->pc = 0x2CB454u;
    // 0x2cb454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cb454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB458u;
    {
        const bool branch_taken_0x2cb458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb458) {
            ctx->pc = 0x2CB468u;
            goto label_2cb468;
        }
    }
    ctx->pc = 0x2CB460u;
    // 0x2cb460: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2CB460u;
    {
        const bool branch_taken_0x2cb460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb460) {
            ctx->pc = 0x2CB5C0u;
            goto label_2cb5c0;
        }
    }
    ctx->pc = 0x2CB468u;
label_2cb468:
    // 0x2cb468: 0x3c023f26  lui         $v0, 0x3F26
    ctx->pc = 0x2cb468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16166 << 16));
    // 0x2cb46c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb470: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x2cb470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x2cb474: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cb474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb478: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb47c: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x2cb47cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb480: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cb480u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cb484: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x2cb484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2cb488: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->pc = 0x2cb488u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cb48c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb490: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2cb490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb494: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2cb494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb498: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb49c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cb49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2cb4a0:
    // 0x2cb4a0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x2cb4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb4a4: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x2cb4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb4a8: 0xa1050001  sb          $a1, 0x1($t0)
    ctx->pc = 0x2cb4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb4ac: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2cb4acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2cb4b0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2cb4b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb4b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB4B4u;
    {
        const bool branch_taken_0x2cb4b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB4B4u;
        // 0x2cb4b8: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb4b4) {
            ctx->pc = 0x2CB4C0u;
            goto label_2cb4c0;
        }
    }
    ctx->pc = 0x2CB4BCu;
    // 0x2cb4bc: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x2cb4bcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_2cb4c0:
    // 0x2cb4c0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2cb4c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2cb4c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cb4c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb4c8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB4C8u;
    {
        const bool branch_taken_0x2cb4c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb4c8) {
            ctx->pc = 0x2CB4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB4C8u;
            // 0x2cb4cc: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB4E0u;
            goto label_2cb4e0;
        }
    }
    ctx->pc = 0x2CB4D0u;
    // 0x2cb4d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb4d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb4d4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb4d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb4d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB4D8u;
    {
        const bool branch_taken_0x2cb4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB4D8u;
        // 0x2cb4dc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb4d8) {
            ctx->pc = 0x2CB4F4u;
            goto label_2cb4f4;
        }
    }
    ctx->pc = 0x2CB4E0u;
label_2cb4e0:
    // 0x2cb4e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb4e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb4e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb4e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb4e8: 0x0  nop
    ctx->pc = 0x2cb4e8u;
    // NOP
    // 0x2cb4ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2cb4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2cb4f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2cb4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2cb4f4:
    // 0x2cb4f4: 0xa1020003  sb          $v0, 0x3($t0)
    ctx->pc = 0x2cb4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cb4f8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2cb4f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2cb4fc: 0x29220009  slti        $v0, $t1, 0x9
    ctx->pc = 0x2cb4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2cb500: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2cb500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2cb504: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2CB504u;
    {
        const bool branch_taken_0x2cb504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB504u;
        // 0x2cb508: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb504) {
            ctx->pc = 0x2CB4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb4a0;
        }
    }
    ctx->pc = 0x2CB50Cu;
    // 0x2cb50c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2CB50Cu;
    {
        const bool branch_taken_0x2cb50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb50c) {
            ctx->pc = 0x2CB5C0u;
            goto label_2cb5c0;
        }
    }
    ctx->pc = 0x2CB514u;
label_2cb514:
    // 0x2cb514: 0x3c023f26  lui         $v0, 0x3F26
    ctx->pc = 0x2cb514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16166 << 16));
    // 0x2cb518: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb51c: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x2cb51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x2cb520: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cb520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb524: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb528: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x2cb528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb52c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cb52cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cb530: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x2cb530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2cb534: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->pc = 0x2cb534u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cb538: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb53c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2cb53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb540: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2cb540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb544: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb548: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cb548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2cb54c:
    // 0x2cb54c: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x2cb54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb550: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x2cb550u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb554: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x2cb554u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb558: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2cb558u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2cb55c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2cb55cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb560: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB560u;
    {
        const bool branch_taken_0x2cb560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB560u;
        // 0x2cb564: 0xa1250000  sb          $a1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb560) {
            ctx->pc = 0x2CB570u;
            goto label_2cb570;
        }
    }
    ctx->pc = 0x2CB568u;
    // 0x2cb568: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x2cb568u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
    // 0x2cb56c: 0x0  nop
    ctx->pc = 0x2cb56cu;
    // NOP
label_2cb570:
    // 0x2cb570: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2cb570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2cb574: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cb574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb578: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB578u;
    {
        const bool branch_taken_0x2cb578 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb578) {
            ctx->pc = 0x2CB57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB578u;
            // 0x2cb57c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB590u;
            goto label_2cb590;
        }
    }
    ctx->pc = 0x2CB580u;
    // 0x2cb580: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb580u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb584: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb588: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB588u;
    {
        const bool branch_taken_0x2cb588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB588u;
        // 0x2cb58c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb588) {
            ctx->pc = 0x2CB5A4u;
            goto label_2cb5a4;
        }
    }
    ctx->pc = 0x2CB590u;
label_2cb590:
    // 0x2cb590: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb590u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb594: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb594u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb598: 0x0  nop
    ctx->pc = 0x2cb598u;
    // NOP
    // 0x2cb59c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2cb59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2cb5a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2cb5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2cb5a4:
    // 0x2cb5a4: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x2cb5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cb5a8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2cb5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2cb5ac: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x2cb5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2cb5b0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2cb5b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2cb5b4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2CB5B4u;
    {
        const bool branch_taken_0x2cb5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB5B4u;
        // 0x2cb5b8: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb5b4) {
            ctx->pc = 0x2CB54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb54c;
        }
    }
    ctx->pc = 0x2CB5BCu;
    // 0x2cb5bc: 0x0  nop
    ctx->pc = 0x2cb5bcu;
    // NOP
label_2cb5c0:
    // 0x2cb5c0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x2cb5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2cb5c4: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x2cb5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x2cb5c8: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2CB5C8u;
    SET_GPR_U32(ctx, 31, 0x2CB5D0u);
    ctx->pc = 0x2CB5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB5C8u;
    // 0x2cb5cc: 0x27a50140  addiu       $a1, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2CB5C8u, 0x2CB5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB5D0u;
label_2cb5d0:
    // 0x2cb5d0: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x2CB5D0u;
    {
        const bool branch_taken_0x2cb5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB5D0u;
        // 0x2cb5d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb5d0) {
            ctx->pc = 0x2CB8DCu;
            goto label_2cb8dc;
        }
    }
    ctx->pc = 0x2CB5D8u;
label_2cb5d8:
    // 0x2cb5d8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2cb5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cb5dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2cb5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cb5e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2cb5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cb5e4: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2cb5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cb5e8: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x2cb5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2cb5ec: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x2cb5ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x2cb5f0: 0x50620034  beql        $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2CB5F0u;
    {
        const bool branch_taken_0x2cb5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb5f0) {
            ctx->pc = 0x2CB5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB5F0u;
            // 0x2cb5f4: 0x3c023ecc  lui         $v0, 0x3ECC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB6C4u;
            goto label_2cb6c4;
        }
    }
    ctx->pc = 0x2CB5F8u;
    // 0x2cb5f8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2cb5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cb5fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB5FCu;
    {
        const bool branch_taken_0x2cb5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb5fc) {
            ctx->pc = 0x2CB618u;
            goto label_2cb618;
        }
    }
    ctx->pc = 0x2CB604u;
    // 0x2cb604: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2cb604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cb608: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB608u;
    {
        const bool branch_taken_0x2cb608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cb608) {
            ctx->pc = 0x2CB618u;
            goto label_2cb618;
        }
    }
    ctx->pc = 0x2CB610u;
    // 0x2cb610: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2CB610u;
    {
        const bool branch_taken_0x2cb610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb610) {
            ctx->pc = 0x2CB768u;
            goto label_2cb768;
        }
    }
    ctx->pc = 0x2CB618u;
label_2cb618:
    // 0x2cb618: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x2cb618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x2cb61c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb61cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb620: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2cb620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2cb624: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cb624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb62c: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x2cb62cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb630: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cb630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cb634: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x2cb634u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2cb638: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->pc = 0x2cb638u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cb63c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb640: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2cb640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb644: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2cb644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb648: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb64c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cb64cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2cb650:
    // 0x2cb650: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x2cb650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb654: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x2cb654u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb658: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x2cb658u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb65c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2cb65cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2cb660: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2cb660u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb664: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB664u;
    {
        const bool branch_taken_0x2cb664 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB664u;
        // 0x2cb668: 0xa1250000  sb          $a1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb664) {
            ctx->pc = 0x2CB670u;
            goto label_2cb670;
        }
    }
    ctx->pc = 0x2CB66Cu;
    // 0x2cb66c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x2cb66cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_2cb670:
    // 0x2cb670: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2cb670u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2cb674: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cb674u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb678: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB678u;
    {
        const bool branch_taken_0x2cb678 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb678) {
            ctx->pc = 0x2CB67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB678u;
            // 0x2cb67c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB690u;
            goto label_2cb690;
        }
    }
    ctx->pc = 0x2CB680u;
    // 0x2cb680: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb680u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb684: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb684u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb688: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB688u;
    {
        const bool branch_taken_0x2cb688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB688u;
        // 0x2cb68c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb688) {
            ctx->pc = 0x2CB6A4u;
            goto label_2cb6a4;
        }
    }
    ctx->pc = 0x2CB690u;
label_2cb690:
    // 0x2cb690: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb694: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb698: 0x0  nop
    ctx->pc = 0x2cb698u;
    // NOP
    // 0x2cb69c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2cb69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2cb6a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2cb6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2cb6a4:
    // 0x2cb6a4: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x2cb6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cb6a8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2cb6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2cb6ac: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x2cb6acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2cb6b0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2cb6b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2cb6b4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2CB6B4u;
    {
        const bool branch_taken_0x2cb6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB6B4u;
        // 0x2cb6b8: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb6b4) {
            ctx->pc = 0x2CB650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb650;
        }
    }
    ctx->pc = 0x2CB6BCu;
    // 0x2cb6bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2CB6BCu;
    {
        const bool branch_taken_0x2cb6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb6bc) {
            ctx->pc = 0x2CB768u;
            goto label_2cb768;
        }
    }
    ctx->pc = 0x2CB6C4u;
label_2cb6c4:
    // 0x2cb6c4: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb6c8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2cb6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2cb6cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cb6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb6d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb6d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb6d4: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x2cb6d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb6d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cb6d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cb6dc: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x2cb6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cb6e0: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->pc = 0x2cb6e0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cb6e4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb6e8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2cb6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb6ec: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2cb6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb6f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb6f4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cb6f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2cb6f8:
    // 0x2cb6f8: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x2cb6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb6fc: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x2cb6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb700: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x2cb700u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cb704: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2cb704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2cb708: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2cb708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb70c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB70Cu;
    {
        const bool branch_taken_0x2cb70c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB70Cu;
        // 0x2cb710: 0xa1250000  sb          $a1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb70c) {
            ctx->pc = 0x2CB718u;
            goto label_2cb718;
        }
    }
    ctx->pc = 0x2CB714u;
    // 0x2cb714: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x2cb714u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_2cb718:
    // 0x2cb718: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2cb718u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2cb71c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cb71cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb720: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB720u;
    {
        const bool branch_taken_0x2cb720 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb720) {
            ctx->pc = 0x2CB724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB720u;
            // 0x2cb724: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB738u;
            goto label_2cb738;
        }
    }
    ctx->pc = 0x2CB728u;
    // 0x2cb728: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb728u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb72c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb72cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb730: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB730u;
    {
        const bool branch_taken_0x2cb730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB730u;
        // 0x2cb734: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb730) {
            ctx->pc = 0x2CB74Cu;
            goto label_2cb74c;
        }
    }
    ctx->pc = 0x2CB738u;
label_2cb738:
    // 0x2cb738: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb738u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb73c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb73cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb740: 0x0  nop
    ctx->pc = 0x2cb740u;
    // NOP
    // 0x2cb744: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2cb744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2cb748: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2cb748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2cb74c:
    // 0x2cb74c: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x2cb74cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cb750: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2cb750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2cb754: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x2cb754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2cb758: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2cb758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2cb75c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2CB75Cu;
    {
        const bool branch_taken_0x2cb75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB75Cu;
        // 0x2cb760: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb75c) {
            ctx->pc = 0x2CB6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb6f8;
        }
    }
    ctx->pc = 0x2CB764u;
    // 0x2cb764: 0x0  nop
    ctx->pc = 0x2cb764u;
    // NOP
label_2cb768:
    // 0x2cb768: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x2cb768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2cb76c: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x2cb76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x2cb770: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2CB770u;
    SET_GPR_U32(ctx, 31, 0x2CB778u);
    ctx->pc = 0x2CB774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB770u;
    // 0x2cb774: 0x27a50140  addiu       $a1, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2CB770u, 0x2CB778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB778u;
label_2cb778:
    // 0x2cb778: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2CB778u;
    {
        const bool branch_taken_0x2cb778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb778) {
            ctx->pc = 0x2CB8D8u;
            goto label_2cb8d8;
        }
    }
    ctx->pc = 0x2CB780u;
label_2cb780:
    // 0x2cb780: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2cb780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2cb784: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x2cb784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x2cb788: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cb788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb78c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb78cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb790: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x2cb790u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb794: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2cb794u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cb798: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x2cb798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2cb79c: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->pc = 0x2cb79cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2cb7a0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb7a4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2cb7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb7a8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x2cb7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb7ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cb7acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cb7b0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2cb7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2cb7b4:
    // 0x2cb7b4: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x2cb7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb7b8: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x2cb7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x2cb7bc: 0xa1260001  sb          $a2, 0x1($t1)
    ctx->pc = 0x2cb7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x2cb7c0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2cb7c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2cb7c4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2cb7c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb7c8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB7C8u;
    {
        const bool branch_taken_0x2cb7c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB7C8u;
        // 0x2cb7cc: 0xa1260000  sb          $a2, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb7c8) {
            ctx->pc = 0x2CB7D8u;
            goto label_2cb7d8;
        }
    }
    ctx->pc = 0x2CB7D0u;
    // 0x2cb7d0: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x2cb7d0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
    // 0x2cb7d4: 0x0  nop
    ctx->pc = 0x2cb7d4u;
    // NOP
label_2cb7d8:
    // 0x2cb7d8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2cb7d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2cb7dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2cb7dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb7e0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB7E0u;
    {
        const bool branch_taken_0x2cb7e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb7e0) {
            ctx->pc = 0x2CB7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB7E0u;
            // 0x2cb7e4: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB7F8u;
            goto label_2cb7f8;
        }
    }
    ctx->pc = 0x2CB7E8u;
    // 0x2cb7e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb7e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb7ec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb7ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb7f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB7F0u;
    {
        const bool branch_taken_0x2cb7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB7F0u;
        // 0x2cb7f4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb7f0) {
            ctx->pc = 0x2CB80Cu;
            goto label_2cb80c;
        }
    }
    ctx->pc = 0x2CB7F8u;
label_2cb7f8:
    // 0x2cb7f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb7f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb7fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2cb7fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2cb800: 0x0  nop
    ctx->pc = 0x2cb800u;
    // NOP
    // 0x2cb804: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2cb804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2cb808: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2cb808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2cb80c:
    // 0x2cb80c: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x2cb80cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cb810: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2cb810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2cb814: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x2cb814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2cb818: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2cb818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2cb81c: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2CB81Cu;
    {
        const bool branch_taken_0x2cb81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB81Cu;
        // 0x2cb820: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb81c) {
            ctx->pc = 0x2CB7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb7b4;
        }
    }
    ctx->pc = 0x2CB824u;
    // 0x2cb824: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2cb824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cb828: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2cb828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cb82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cb830: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x2cb830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2cb834: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2cb834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cb838: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2CB838u;
    SET_GPR_U32(ctx, 31, 0x2CB840u);
    ctx->pc = 0x2CB83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB838u;
    // 0x2cb83c: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2CB838u, 0x2CB840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB840u;
label_2cb840:
    // 0x2cb840: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2CB840u;
    {
        const bool branch_taken_0x2cb840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb840) {
            ctx->pc = 0x2CB8D8u;
            goto label_2cb8d8;
        }
    }
    ctx->pc = 0x2CB848u;
label_2cb848:
    // 0x2cb848: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CB848u;
    {
        const bool branch_taken_0x2cb848 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x2cb848) {
            ctx->pc = 0x2CB84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB848u;
            // 0x2cb84c: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB85Cu;
            goto label_2cb85c;
        }
    }
    ctx->pc = 0x2CB850u;
    // 0x2cb850: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2cb850u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB854u;
    {
        const bool branch_taken_0x2cb854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB854u;
        // 0x2cb858: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb854) {
            ctx->pc = 0x2CB874u;
            goto label_2cb874;
        }
    }
    ctx->pc = 0x2CB85Cu;
label_2cb85c:
    // 0x2cb85c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x2cb85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2cb860: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2cb860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2cb864: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2cb864u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb868: 0x0  nop
    ctx->pc = 0x2cb868u;
    // NOP
    // 0x2cb86c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2cb86cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2cb870: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2cb870u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2cb874:
    // 0x2cb874: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x2cb874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb878: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2cb878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2cb87c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cb87cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cb880: 0x0  nop
    ctx->pc = 0x2cb880u;
    // NOP
    // 0x2cb884: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2cb884u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2cb888: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2cb888u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cb88c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB88Cu;
    {
        const bool branch_taken_0x2cb88c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb88c) {
            ctx->pc = 0x2CB890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB88Cu;
            // 0x2cb890: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB8A4u;
            goto label_2cb8a4;
        }
    }
    ctx->pc = 0x2CB894u;
    // 0x2cb894: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb894u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb898: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2cb898u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2cb89c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB89Cu;
    {
        const bool branch_taken_0x2cb89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB89Cu;
        // 0x2cb8a0: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb89c) {
            ctx->pc = 0x2CB8BCu;
            goto label_2cb8bc;
        }
    }
    ctx->pc = 0x2CB8A4u;
label_2cb8a4:
    // 0x2cb8a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2cb8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2cb8a8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2cb8a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2cb8ac: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2cb8acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2cb8b0: 0x0  nop
    ctx->pc = 0x2cb8b0u;
    // NOP
    // 0x2cb8b4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2cb8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2cb8b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2cb8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2cb8bc:
    // 0x2cb8bc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2cb8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2cb8c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2cb8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cb8c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cb8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cb8c8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2cb8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb8cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2cb8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cb8d0: 0xc0b2ef4  jal         func_2CBBD0
    ctx->pc = 0x2CB8D0u;
    SET_GPR_U32(ctx, 31, 0x2CB8D8u);
    ctx->pc = 0x2CB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB8D0u;
    // 0x2cb8d4: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBBD0u, 0x2CB8D0u, 0x2CB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB8D8u;
label_2cb8d8:
    // 0x2cb8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cb8dc:
    // 0x2cb8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB8DCu;
        // 0x2cb8e0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB8E4u;
    // 0x2cb8e4: 0x0  nop
    ctx->pc = 0x2cb8e4u;
    // NOP
    // 0x2cb8e8: 0x0  nop
    ctx->pc = 0x2cb8e8u;
    // NOP
    // 0x2cb8ec: 0x0  nop
    ctx->pc = 0x2cb8ecu;
    // NOP
    ctx->pc = 0x2cb8f0u;
}
